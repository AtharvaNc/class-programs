#include <stdio.h>
#include <stdlib.h>

#define MAX 100
#define FILE_NAME "students.dat"

struct Student {
    int roll;
    char name[50];
    float marks;
};

void clearLine(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int readInt(const char *prompt) {
    int value, r;
    while (1) {
        printf("%s", prompt);
        r = scanf("%d", &value);
        if (r == EOF) exit(0);
        clearLine();
        if (r == 1) return value;
        printf("Invalid input!\n");
    }
}

float readMarks(const char *prompt) {
    float value;
    int r;
    while (1) {
        printf("%s", prompt);
        r = scanf("%f", &value);
        if (r == EOF) exit(0);
        clearLine();
        if (r == 1) return value;
        printf("Invalid input!\n");
    }
}

int findStudent(struct Student s[], int count, int roll) {
    for (int i = 0; i < count; i++)
        if (s[i].roll == roll) return i;
    return -1;
}

void saveData(struct Student s[], int count) {
    FILE *f = fopen(FILE_NAME, "wb");
    if (!f) {
        printf("Could not save!\n");
        return;
    }
    if (fwrite(s, sizeof(struct Student), count, f) != (size_t)count)
        printf("Could not save all records!\n");
    fclose(f);
}

int loadData(struct Student s[]) {
    FILE *f = fopen(FILE_NAME, "rb");
    if (!f) return 0;
    int n = (int)fread(s, sizeof(struct Student), MAX, f);
    fclose(f);
    return n;
}

void addStudent(struct Student s[], int *count) {
    if (*count >= MAX) {
        printf("Student limit reached!\n");
        return;
    }

    struct Student st = {0};
    st.roll = readInt("Enter Roll Number: ");
    if (findStudent(s, *count, st.roll) != -1) {
        printf("Roll number already exists!\n");
        return;
    }

    printf("Enter Name: ");
    if (scanf(" %49[^\n]", st.name) != 1) exit(0);
    clearLine();

    st.marks = readMarks("Enter Marks: ");

    s[(*count)++] = st;
    saveData(s, *count);
    printf("Student added successfully!\n");
}

void displayStudents(struct Student s[], int count) {
    if (count == 0) {
        printf("No student records found.\n");
        return;
    }
    printf("\n--- Student Records ---\n");
    for (int i = 0; i < count; i++)
        printf("\nRoll Number: %d\nName: %s\nMarks: %.2f\n",
               s[i].roll, s[i].name, s[i].marks);
}

void searchStudent(struct Student s[], int count) {
    int i = findStudent(s, count, readInt("Enter Roll Number to search: "));
    if (i == -1) {
        printf("Student not found!\n");
        return;
    }
    printf("Student Found!\nName: %s\nMarks: %.2f\n", s[i].name, s[i].marks);
}

void updateMarks(struct Student s[], int count) {
    int i = findStudent(s, count, readInt("Enter Roll Number: "));
    if (i == -1) {
        printf("Student not found!\n");
        return;
    }
    s[i].marks = readMarks("Enter New Marks: ");
    saveData(s, count);
    printf("Marks updated!\n");
}

void deleteStudent(struct Student s[], int *count) {
    int pos = findStudent(s, *count, readInt("Enter Roll Number: "));
    if (pos == -1) {
        printf("Student not found!\n");
        return;
    }
    for (int i = pos; i < *count - 1; i++)
        s[i] = s[i + 1];
    (*count)--;
    saveData(s, *count);
    printf("Student deleted!\n");
}

int main(void) {
    struct Student s[MAX];
    int count = loadData(s);

    while (1) {
        printf("\n===== STUDENT MANAGEMENT SYSTEM =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Exit\n");
        printf("5. Update Marks\n");
        printf("6. Delete Student\n");

        switch (readInt("Enter your choice: ")) {
            case 1: addStudent(s, &count); break;
            case 2: displayStudents(s, count); break;
            case 3: searchStudent(s, count); break;
            case 4: printf("Exiting program...\n"); return 0;
            case 5: updateMarks(s, count); break;
            case 6: deleteStudent(s, &count); break;
            default: printf("Invalid choice!\n");
        }
    }
}
