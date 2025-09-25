#include <stdio.h>
int main(){

    int departmentnumber;
    int coursenumber;

    printf("Welcome to The Course Regiteration system for FAST-NUCEUS Karachi Campus! \n");
    printf("Please remember that your input matters alot! \n");
    printf("Please enter your Department Number! \n");
    printf("Please enter 1 for CS, 2 for EE, and 3 for BBA: \n");
    scanf("%d",&departmentnumber);

    switch (departmentnumber){

        case 1: printf("You have selected Computer Sciences Department,Lets register your course: \n");
                printf("Please remember the number for courses: \n");
                printf("Please press 1 for Artificial Intelligence: \n");
                printf("Please press 2 for Software Testing: \n");
                printf("Please press 3 for Robotics: \n");
                scanf("%d",&coursenumber);
                

                switch (coursenumber){

                    case 1: printf("You have selected and successfully registered for Artificial Intelligence \n");
                            break;
                    case 2: printf("You have selected and successfully registered for Software Testing! \n");
                            break;
                    case 3: printf("You have selected and successfully registered for Robotics! \n ");
                            break;

                    default: printf("you have selected the wrong option");

                }
                break;

        case 2: printf("You have selected Electrical Engineering Department,Lets register your course: \n");
                printf("Please remember the number for courses: \n");
                printf("Please press 1 for Circuit Courses: \n");
                printf("Please press 2 for Tellecommunications: \n");
                printf("Please press 3 for Energy Systems: \n");
                scanf("%d",&coursenumber);
                


                switch (coursenumber){

                    case 1: printf("You have selected and successfully registered for Circuit Courses \n");
                            break;
                    case 2: printf("You have selected and successfully registered for Tellecommunications! \n");
                            break;
                    case 3: printf("You have selected and successfully registered for Energy Systems! \n ");
                            break;

                    default: printf("you have selected the wrong option");








                }
                break;

        case 3: printf("You have selected BBA Department,Lets register your course: \n");
                printf("Please remember the number for courses: \n");
                printf("Please press 1 for Marketing: \n");
                printf("Please press 2 for Accounting and Finance: \n");
                printf("Please press 3 for Human Resources: \n");
                scanf("%d",&coursenumber);
                

                switch (coursenumber){

                    case 1: printf("You have selected and successfully registered for Marketing \n");
                            break;
                    case 2: printf("You have selected and successfully registered for Accounting and Finance! \n");
                            break;
                    case 3: printf("You have selected and successfully registered for Human Resourses! \n ");
                            break;

                    default: printf("you have selected the wrong option");

                

                }
                break;

        default: printf("you have selected the wrong option");






















    }
    return 0;
























}