#include <stdio.h>

int main(){
    float principal,rate_of_interest,time;
    printf ("Enter the principla: \n");
    scanf ("%f",&principal);
    printf ("Enter the rate_of_interest: \n"); //just input the number it will automatic asssume it as a %
    scanf ("%f",&rate_of_interest);
    printf ("Enter the time: \n");
    scanf ("%f",&time); // input number will be automatically assume as year
    printf ("Simple interest is %f",(principal*rate_of_interest*time)/100);
    return 0;
}