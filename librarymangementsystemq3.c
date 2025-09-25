#include <stdio.h>
int main(){

    int tomanage;
    int toperform;

    printf("Welcome to my Library Management System! \n");
    printf("Lets Start Choosing between Books and Magazine! Shall we? \n");
    printf("Please enter 1 to go to the Books category and 2 to go to the Magazine Category: \n");
    scanf("%d",&tomanage);

    switch (tomanage){

        case 1: printf("Welcome to the Books Section! \n");
                printf("Now lets choose if you would like to return a Book or Issue a book! \n");
                printf("Please enter 1 to return a book and 2 to issue a book: \n");
                scanf("%d",&toperform);

                switch (toperform){

                    case 1: printf("You have successfully returned your current book! \n");
                            break;
                    case 2: printf("You have successfully issued your book! \n");
                            break;
                    default: printf("you have selected the wrong option");

                }
                break;
        case 2: printf("Welcome to the Magazines Section! \n");
                printf("Now lets choose if you would like to return a Magazine or Issue a Magazine! \n");
                printf("Please enter 1 to return a magazine and 2 to issue a magazine: \n");
                scanf("%d",&toperform);

                switch (toperform){

                    case 1: printf("You have successfully returned your current magazine! \n");
                            break;
                    case 2: printf("You have successfully issues your magazine! \n");
                            break;
                    
                    default: printf("you have selected the wrong option");

                }
                break;

        default: printf("You have selected the wrong option please try again! \n");




    }
    return 0;









}