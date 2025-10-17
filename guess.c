#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){

    srand((unsigned int)time(NULL));

    int value=rand()%100;
    int num;

    for(;;)
    {
        printf("Please input a number:\n");
        scanf("%d",&num);

        if(value<num){
            printf("Your number is beyound expected\n");
        }
        else if(value>num){
            printf("Your number is lower than expected\n");
        }
        else{
            printf("Congradulation,you are correct!\n");
            break;
        }
    }
    return 0;
}