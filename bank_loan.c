// Bank loan program

/*
Description: bank loan program
Name: umuro woto
Reg NO: BCS-03-0083/2026
Date; 24/05/2026
Version 1
*/

#include <stdio.h>

int main() {
    int age;
    float income;

    // prompting user for input
    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your annual income: ");
    scanf("%f", &income);       

    if (age >= 18 && income >= 21000) {
        printf("Congratulations you qualify for a loan\n");
    } else {
        printf(".Unfortunately, we are unable to offer you a loan at this time\n");
    }
}