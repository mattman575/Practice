#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main (){

    srand(time(NULL));

    int max;
    printf("limit the number from 0 - ...?\n");
    scanf("%i", &max);
    int random = (rand() % (max - 0 + 1)) + 0;

    printf("%i \n", random);

    int guess;
    printf("what number is your guess? : ");
    scanf("%i", &guess);

        if (guess == random) {
            printf("correct number");
        }
    return 0;
}