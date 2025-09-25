#include <stdio.h>
int main(){

    int shapeselection;
    int operationselection;

    printf("Welcome to your very own geometry calculator: \n");
    printf("Lets get started! \n");
    printf("Please select your shape \n");
    printf("Press 1 for circle, Press 2 for triangle, Press 3 for Rectangle: \n");
    scanf("%d",&shapeselection);

    switch (shapeselection){

        case 1: printf("You have selected circle \n");
                printf("Now lets choose operation to perform on the shape: \n");
                printf("Choose 1 for performing area calculation and Choose 2 for performing perimeter calculation: \n");
                scanf("%d",&operationselection);

                switch (operationselection){

                    case 1: printf("You have selected to perform area calculation: \n");
                            break;
                    case 2: printf("You have selected to perform perimeter calculation \n");
                            break;

                    default: printf("you have selected the wrong option");

                }
                break;

        case 2: printf("You have selected triangle \n");
                printf("Now lets choose operation to perform on the shape: \n");
                printf("Choose 1 for performing area calculation and Choose 2 for performing perimeter calculation: \n");
                scanf("%d",&operationselection); 


                switch (operationselection){

                    case 1: printf("You have selected to perform area calculation: \n");
                            break;
                    case 2: printf("You have selected to perform perimeter calculation \n");
                            break;

                    default: printf("you have selected the wrong option");

                }
                break;
        
        case 3: printf("You have selected rectangle \n");
                printf("Now lets choose operation to perform on the shape: \n");
                printf("Choose 1 for performing area calculation and Choose 2 for performing perimeter calculation: \n");
                scanf("%d",&operationselection);


                switch (operationselection){

                    case 1: printf("You have selected to perform area calculation: \n");
                            break;
                    case 2: printf("You have selected to perform perimeter calculation \n");
                            break;

                    default: printf("you have selected the wrong option");

                }
                break;

        default: printf("You have choosen the wrong operation");












    }
    return 0;







}