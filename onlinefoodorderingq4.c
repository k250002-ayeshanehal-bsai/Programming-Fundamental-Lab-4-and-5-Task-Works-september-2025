#include <stdio.h>
int main(){

    int categorynumber;
    int itemnumber;

    printf("Welcome to Online Food Ordering System! \n");
    printf("Lets Start Ordering! Shall we? \n");
    printf("Please enter 1 to go to the fast food menu and 2 to go to the drinks menu: \n");
    scanf("%d",&categorynumber);

    switch (categorynumber){

        case 1: printf("Welcome to the Fast Food menu! \n");
                printf("Now lets choose what you would like to order from here! \n");
                printf("Please enter 1 for Burgers, 2 for Pizza , 3 for Broast , 4 for Fish and Chips: \n");
                scanf("%d",&itemnumber);

                switch (itemnumber){

                    case 1: printf("You have successfully added Burgers to your cart! \n");
                            break;
                    case 2: printf("You have successfully added Pizza to your cart! \n");
                            break;
                    case 3: printf("You have successfully added Broast to your cart! \n");
                            break;
                    case 4: printf("You have successfully added Fish and Chips to your cart! \n");
                            break;

                    default: printf("you have selected the wrong option");

                }
                break;
        case 2: printf("Welcome to the Drinks menu! \n");
                printf("Now lets choose what you would like to order from here! \n");
                printf("Please enter 1 for Pina Colada, 2 for Soft Drinks , 3 for Lychee Juice , 4 for Mint Margarita: \n");
                scanf("%d",&itemnumber);

                switch (itemnumber){

                    case 1: printf("You have successfully added Pina Colada to your cart! \n");
                            break;
                    case 2: printf("You have successfully added Soft Drinks to your cart! \n");
                            break;
                    case 3: printf("You have successfully added Lychee Juice to your cart! \n");
                            break;
                    case 4: printf("You have successfully added Mint Margarita to your cart! \n");
                            break;

                    default: printf("you have selected the wrong option");

                }
                break;

        default: printf("You have selected the wrong option please try again! \n");




    }
    return 0;









}