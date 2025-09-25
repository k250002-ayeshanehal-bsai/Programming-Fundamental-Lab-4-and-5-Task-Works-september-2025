#include <stdio.h>
#include <math.h>

int main(){

    float a,b,c;
    float discriminant, root1,root2, realpart,imaginarypart;

    printf("Please enter the first coefficeint: \n");
    scanf("%f",&a);

    printf("Please enter the second coefficeint: \n");
    scanf("%f",&b);

    printf("Please enter the third coefficeint: \n");
    scanf("%f",&c);

    discriminant= (b*b) -(4*a*c);

    if (discriminant >0){

        root1=(-b + sqrt(discriminant))/(2*a);
        root1=(-b - sqrt(discriminant))/(2*a);

        printf("ROOTS ARE REAL AND DISTINCT: \n");
        printf("ROOT 1= %.2f, ROOT 2=%.2f",root1,root2);


    }
    else{

        if (discriminant==0){

        root1=(-b)/(2*a);
        root2=(-b)/(2*a);

        printf("ROOTS ARE EQUAL: \n");
        printf("ROOT 1=%.2f,ROOT 2=%.2f :",root1,root2);

        }
        else{

            if (discriminant<0){

                realpart=(-b)/(2*a);
                imaginarypart=sqrt(-discriminant)/(2*a);
                printf("ROOTS ARE IMAGINARY: \n");
                printf("ROOT 1=%.2f + %.2fi \n",realpart,imaginarypart);
                printf("ROOT 2=%.2f - %.2fi \n",realpart,imaginarypart);
            }
        }

       


    }
    return 0;



























}