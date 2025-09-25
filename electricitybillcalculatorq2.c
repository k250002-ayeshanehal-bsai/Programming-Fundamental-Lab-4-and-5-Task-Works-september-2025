#include <stdio.h>

int main() {
    
    int numberofunits;
    float totalbill = 0.0;
    int remainingunits;

  
    printf("Please enter the number of electricity units consumed:\n");
    scanf("%d",&numberofunits);
    
    if (numberofunits < 0) {
        printf("Invalid number of units - please enter a non-negative value.\n");
        
    }

    if (numberofunits <= 100) {
        totalbill = numberofunits * 5.0;
    } else { 
        
        totalbill = 100 * 5.0;
        remainingunits = numberofunits - 100;

        if (remainingunits <= 100) {
            totalbill = totalbill + (remainingunits * 7.0);

        } else { 
            
            totalbill = totalbill + (100 * 7.0);
            remainingunits = remainingunits - 100;

            if (remainingunits <= 100) {
                totalbill = totalbill + (remainingunits * 10.0);
            } else { 
                totalbill = totalbill + (100 * 10.0);
                remainingunits = remainingunits - 100;
                totalbill = totalbill + (remainingunits * 15.0);
            }
        }
    }
    printf("The total electricity bill is: Rs. %.2f\n", totalbill);

    return 0;
}
