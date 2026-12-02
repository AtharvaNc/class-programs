#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ALERT_DISTANCE_CM 120.0
#define SAMPLE_COUNT 25

typedef struct {
    double distance_cm;
    bool motion_detected;
    int confidence_pct;
} SensorReading;

static void sleep_ms(int milliseconds) {
    struct timespec ts;
    ts.tv_sec = milliseconds / 1000;
    ts.tv_nsec = (long)(milliseconds % 1000) * 1000000L;
    nanosleep(&ts, NULL);
}

/* Simulates a PIR + Ultrasonic sensor reading */
static SensorReading read_sensors(unsigned int *seed) {
    SensorReading r;
    int roll = rand_r(seed) % 100;

    if (roll < 35) {
        /* Simulated animal presence nearby */
        r.motion_detected = true;
        r.distance_cm = 25.0 + (double)(rand_r(seed) % 140); /* 25 to 164 cm */
        r.confidence_pct = 65 + (rand_r(seed) % 35);        /* 65% to 99% */
    } else {
        /* Quiet / clear area */
        r.motion_detected = false;
        r.distance_cm = 180.0 + (double)(rand_r(seed) % 220); /* 180 to 399 cm */
        r.confidence_pct = rand_r(seed) % 20;
    }
    return r;
}

/*
 * Sound output hook:
 * - Uses terminal bell (\a) as a portable baseline.
 * - On Linux with ALSA/PulseAudio/PipeWire or a piezo buzzer, you can
 *   replace or extend this with a PWM GPIO call or aplay/speaker-test command.
 */
static void trigger_sound_pattern(int severity) {
    if (severity == 2) {
        /* Urgent / close-range deterrent pattern */
        printf("\x1b[1;31m[SOUND: HIGH-ALERT SIREN / CHIRP BURST]\x1b[0m\a\n");
        fflush(stdout);
        for (int i = 0; i < 3; i++) {
            putchar('\a');
            fflush(stdout);
            sleep_ms(120);
        }
    } else if (severity == 1) {
        /* Medium-range warning chime */
        printf("\x1b[1;33m[SOUND: DOUBLE CHIME ALERT]\x1b[0m\a\n");
        fflush(stdout);
        sleep_ms(180);
        putchar('\a');
        fflush(stdout);
    }
}

static void log_event(int tick, SensorReading r, const char *status) {
    time_t now = time(NULL);
    struct tm tm_info;
    localtime_r(&now, &tm_info);

    char time_buf[16];
    strftime(time_buf, sizeof(time_buf), "%H:%M:%S", &tm_info);

    printf("[%s] Tick %02d | Motion: %-3s | Dist: %6.1f cm | Conf: %2d%% | %s\n",
           time_buf,
           tick,
           r.motion_detected ? "YES" : "NO",
           r.distance_cm,
           r.confidence_pct,
           status);
}

int main(void) {
    unsigned int seed = (unsigned int)time(NULL);
    int detections = 0;

    printf("Animal Sensor & Sound Monitor started (Threshold: %.0f cm)\n",
           ALERT_DISTANCE_CM);
    printf("--------------------------------------------------------------------\n");

    for (int tick = 1; tick <= SAMPLE_COUNT; tick++) {
        SensorReading reading = read_sensors(&seed);

        if (reading.motion_detected && reading.distance_cm <= 60.0 && reading.confidence_pct >= 70) {
            detections++;
            log_event(tick, reading, "CLOSE ANIMAL DETECTED");
            trigger_sound_pattern(2);
        } else if (reading.motion_detected && reading.distance_cm <= ALERT_DISTANCE_CM) {
            detections++;
            log_event(tick, reading, "ANIMAL IN RANGE");
            trigger_sound_pattern(1);
        } else {
            log_event(tick, reading, "CLEAR");
        }

        sleep_ms(400);
    }

    printf("--------------------------------------------------------------------\n");
    printf("Session complete: %d animal alert event(s) in %d samples.\n",
           detections, SAMPLE_COUNT);

    return EXIT_SUCCESS;
}
