#include <stdio.h>

int main(){
    /* ALMAZAN, MARIEL NICOLE F. DIT 1-2 
        3. looping*/

    int n = 1;
    printf("\n While Loop\n");
    while(n <= 20){
        printf(" %d", n);
        n++;
    }

    printf("\n For Loop\n");
    for(int u = 2; u <= 20; u += 2){
        printf(" %d", u);
    }

    int m = 1;
    printf("\n Do While\n");
    do{
        printf(" %d", m);
        m++;
    }while(m <= 5);
}