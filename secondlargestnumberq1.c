#include <stdio.h>

int main() {
    int num1, num2, num3;

    printf("please enter the first number: \n");
    scanf("%d",&num1);

    printf("Please enter the second number: \n");
    scanf("%d",&num2);

    printf("Please enter the third number: \n");
    scanf("%d",&num3);


    if (num1 >= num2 && num1 >= num3) {
       
        if (num2 >= num3) {
            printf("The second largest number is: %d\n", num2);
        } else {
            printf("The second largest number is: %d\n", num3);
        }
    } 
   
    else if (num2 >= num1 && num2 >= num3) {
       
        if (num1 >= num3) {
            printf("The second largest number is: %d\n", num1);
        } else {
            printf("The second largest number is: %d\n", num3);
        }
    } 
   
    else {
       
        if (num1 >= num2) {
            printf("The second largest number is: %d\n", num1);
        } else {
            printf("The second largest number is: %d\n", num2);
        }
    }

    return 0; 
}
