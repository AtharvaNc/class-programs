#include <stdio.h> #include <stdlib.h> #include <time.h>

int main() { int user, computer;

srand(time(0));

printf("===== ROCK PAPER SCISSORS =====\n");

printf("\n1. Rock");
printf("\n2. Paper");
printf("\n3. Scissors");

printf("\n\nEnter your choice (1-3): ");

if (scanf("%d", &user) != 1 || user < 1 || user > 3) {
    printf("Invalid choice!\n");
    return 1;
}

computer = rand() % 3 + 1;

printf("\nYou chose: %d", user);
printf("\nComputer chose: %d\n", computer);

if (user == computer) {
    printf("\nIt's a Draw!\n");
}
else if ((user == 1 && computer == 3) ||
         (user == 2 && computer == 1) ||
         (user == 3 && computer == 2)) {
    printf("\nCongratulations! You Win!\n");
}
else {
    printf("\nComputer Wins! Better Luck Next Time!\n");
}

return 0;


}
