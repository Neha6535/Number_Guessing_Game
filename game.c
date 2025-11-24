#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main ()
{
    int number,guess, attempt;
    
//initialize the random number 
   
    srand(time(0));
    number = rand() % 100 + 1;
    
// number between 1 and 100
    
    printf(">>Welcome To Number Guessing Game<<\n");
    printf("\nenter any number between 1 and 100");
    
// starting point of loop
    
    do {
        printf("\nenter your guess:");
        scanf("%d",&guess);
        attempt++;
        
// if condition 

        if(guess < number)
            printf("Too low ! try again.\n");
        else if (guess > number)
            printf("\ntoo high ! try again.\n");
        else
            printf("\nCongratulations 🎉! you guess the number in %d attempts\n", attempt);
    }
       while (guess != number);
             return 0;
}
       