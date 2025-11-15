#include <stdio.h>

int main(){
    /* ALMAZAN, MARIEL NICOLE F. DIT 1-2 
        2. using operators*/

    int num1 = 10, num2 = 8;
    int sum = num1 + num2;
    int diff = num1 - num2;
    int prod = num1 * num2;
    int rem = num1 % num2;
    float div = (float) num1 / num2;

    printf("\n+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=\n");
    printf("The sum of num1 and num2 is %d\n", sum);
    printf("The difference of num1 and num2 is %d\n", diff);
    printf("The product of num1 and num2 is %d\n", prod);
    printf("The remainder of num1 and num2 is %d\n", rem);
    printf("The quotient of num1 and num2 is %f\n", div);

    if(num1 > num2 && num1 > 0){
        printf("\nnum1 is greater than num2\n");
    }

    if(num1 > num2 || num2 < 0){
        printf("num2 is less than num1\n");
    }

    if(!(num1 == num2)){
        printf("num1 is not equal to num2.\n");
    }

    num1 += num2;
    printf("Value of +=: %d\n", num1);

    num1 -= num2;
    printf("Value of -=: %d\n", num1);

    num1 *= num2;
    printf("Value of *=: %d\n", num1);

    num1 /= num2;
    printf("Value of /=: %d\n", num1);

    num1 %=  num2;
    printf("Value of %%= %d\n", num1);

}
