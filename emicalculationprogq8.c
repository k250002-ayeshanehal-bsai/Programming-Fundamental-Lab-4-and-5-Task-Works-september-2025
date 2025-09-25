# include <stdio.h>
#include <math.h>
int main(

    int loanamount;
    int loantime;
    int months;
    int interesttype;
    float emicalculated;
    float rateofinterest;
    float finalamount;

    emicalculated=0.0;
    rateofinterest=0.0;
    finalamount=0.0;

    printf("Hello! Please enter your loan amount: \n");
    scanf("%d",&loanamount);

    printf("Please enter your loantime: \n");
    scanf("%d",&loantime);

    printf("Please enter your interest type: \n");
    printf("Remember to enter 1 for simple interest and 2 for compound interest: \n");
    scanf("%d",&interesttype);

    printf("please enter the rateofinterest: \n");
    scanf("%f",&rateofinterest);

    rateofinterest=rateofinterest/100.0 ;
    months=loantime*12 ;

    if (interesttype==1){

        printf("We are calculating simple interest: \n");
        finalamount=loanamount + (loanamount*loantime*rateofinterest);
        emicalculated=finalamount/months ;
        printf("emi calculated is %.2f \n",emicalculated);
        

    }else if(interesttype==2){

        printf("We are calculating compound interest: \n");
        finalamount=loanamount*(1+ rateofinterest/loantime) * pow(loantime*months);
        emicalculated=finalamount/months
        printf("emi calculated is %.2f \n",emicalculated);

    }
    else{
        printf("wrong interest type entered \n")
    }
































)