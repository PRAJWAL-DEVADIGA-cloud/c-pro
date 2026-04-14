#include<stdio.h>
int main()
{
    float p,r,t, i; //p=principal t=time r =rate i=inerest;
    printf("simple interest \n enter the principal amount:\n");
    scanf("%f",&p);
    printf("enter rate of interest: \n");
    scanf("%f",&r);
    printf("enter time in year: \n");
    scanf("%f",&t);
     i=(p*r*t)/100;
    printf("\n interest is=%2f",i);
        return 0;
}
