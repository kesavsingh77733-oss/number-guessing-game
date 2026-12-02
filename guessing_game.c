#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secretNumber, guess, attempts = 0;

    // Current time se random seed set karna
    srand((unsigned int)time(NULL));
    secretNumber = (rand() % 100) + 1; // 1 se 100 ke beech number

    printf("=== Number Guessing Game ===\n");
    printf("Maine 1 se 100 ke beech ek number socha hai.\n");

    do {
        printf("Apna guess enter karein: ");
        if (scanf("%d", &guess) != 1) {
            printf("Kripya sirf valid number enter karein!\n");
            while (getchar() != '\n'); // Input buffer clear karna
            continue;
        }

        attempts++;

        if (guess > secretNumber) {
            printf("Too high! Thoda chota number try karein.\n");
        } else if (guess < secretNumber) {
            printf("Too low! Thoda bada number try karein.\n");
        } else {
            printf("Badhai ho! Aapne %d attempts mein sahi number (%d) dhoondh liya.\n", attempts, secretNumber);
        }
    } while (guess != secretNumber);

    return 0;
}
