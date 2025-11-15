#include <stdio.h>

int main(){
    /* ALMAZAN, MARIEL NICOLE F. DIT 1-2 
        4. if else statement */

    int num;

    printf("Enter a number:");
    scanf(" %d", &num);

    if(num % 2 == 0){
        printf(" %d is Even number.\n", num);
    }else{
        printf("%d is Odd number.\n", num);
    }
}