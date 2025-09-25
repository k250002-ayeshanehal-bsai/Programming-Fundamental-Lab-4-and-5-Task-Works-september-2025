#include <stdio.h>
int main(){

    int age;
    char tickettype;
    int movieselected;


    printf("Hello! Please enter your age: \n");
    scanf("%d",&age);

    if (age <12){
        printf("you are a child /n");
        tickettype='C';

    }else if((age >12)&&(age <60)){
        printf("you are an adult \n");
        tickettype='A';

    }else{
        printf("you are a senior citizen \n");
        tickettype='S';
    }

    printf("Enter the movie genre you would like to watch! ----- Remember that 1 represents action, 2 represents comedy and 3 represents horror  ");
    scanf("%d",&movieselected);

    switch(movieselected){
        case 1: printf("You selected Action Film \n");
                break;

        case 2: printf("You selected Comedy Film \n");
                break;

        case 3: printf("You selected Horror Film \n");
                break;

        default:printf("you have selected the wrong option!");
    }

    return 0;

    




















}