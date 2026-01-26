#include <stdio.h>
#include <stdlib.h> // liberary use for gernate random no
#include <time.h> //Diffrent no every time when program run

int main() {
    int number , attempt=0,guess;

    srand(time(0)); //this liberary genrate random no.
    number=rand()% 100+1; 
    printf("WELCOME IN THE GMAE \n");    

    do
    {
    
    printf("Guess the no. \n");
    scanf("%d",&guess);
    attempt++;
    
    if(guess<number){
    printf("Guess the Higher Number\n");
    }

    else if (guess> number){
         printf("Guess the Low Numner\n");
    }
   
    else
    {
        printf("Congraculation You guess the Number is %d\n",number );
        printf("Guess the Number is %d Attempts\n" ,attempt);

    }
    } while (number!=guess);
    
     
    return 0;
}