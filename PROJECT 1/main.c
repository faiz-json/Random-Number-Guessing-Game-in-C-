#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{

    srand(time(0));
    int no_of_guesses = 0;
    int guessed;
    int randomnumber = (rand() % 100) + 1;
    // printf("Random Number is:%d\n", randomnumber);
    do
    {
        printf("Guess the no.");
        scanf("%d", &guessed);
        if (guessed > randomnumber)
        {
            printf("Choose a lower number!\n");
        }
        else if (  guessed < randomnumber)
        {
            printf("Higher number please!\n");
        }
        else{
            printf("Congrats!\n");
            }
        no_of_guesses++;
    } while (guessed != randomnumber);
    printf("You guessed the number in %d attempts.", no_of_guesses);
    return 0;
}
