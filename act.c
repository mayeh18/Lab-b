/*
LNAME: Almazan
FNAME: Mariel Nicole
MI: F.
Yr & Sec: DIT 1-2
*/

#include<stdio.h> 
#include<stdbool.h>

int main(){
    char initial;
    int age;
    double height;
    float gpa;
    char student;

    
    printf("Enter your initial name:");
    scanf("%c", &initial);

    printf("Enter your age:");
    scanf("%d", &age);

    printf("Enter your height in cm:");
    scanf("%lf", &height);

    printf("Enter your GPA:");
    scanf("%f", &gpa);

    printf("Are you student? [Y/N]:");
    scanf(" %c", &student);

    printf("\n=~=~=~=~=~=Profile Summary=~=~=~=~=~=\n");
    printf("Initial Name: %c\n", initial);
    printf("Age: %d\n", age);
    printf("Height: %lf cm\n", height);
    printf("GWA: %f\n", gpa);

    if(student == 'Y' || student == 'y'){
        printf("Student: Yes\n");
    }else if(student == 'N' || student == 'n'){
        printf("Student: No\n");
    }else{
        printf("Student: Invalid input!");
    }
    
}