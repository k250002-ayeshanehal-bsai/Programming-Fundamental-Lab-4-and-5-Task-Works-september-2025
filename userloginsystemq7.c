#include <stdio.h>
#include <string.h>
int main(){

    char username[25];
    char password[25];

    printf("Hello! Please enter your username: \n");
    scanf("%s",username);
    
    printf("Please enter your login password: \n");
    scanf("%s",password);

    if (strcmp(username,"admin")==0){

        if (strcmp(password,"1234")==0){

            printf("Correct login id and password \n");
        }
        else{

            printf("Wrong password \n");
        }

    }
    else{

        printf("Wrong username \n");
    }
    return 0;



















}