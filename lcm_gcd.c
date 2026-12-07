#include <stdio.h>
#include <math.h>
int main()
{
    int gcd,lcm;
    int num1,num2;
    printf("Enter the two numbers: ");
    scanf("%d %d",&num1,&num2);
    int min;
    min = (num1>num2)?  num2 :  num1;
    printf("The factors of %d are: ",num1);
    for (int i = 1; i <=num1; i++)
    {
        if(num1%i==0)
            printf("%d ",i);
    }
    printf("\nThe factors of %d are: ",num2);
    
    for (int i = 1; i <=num2; i++)
    {
        if(num2%i==0)
            printf("%d ",i);
    }
    printf("\n");
    for (int i = 1; i <=min; i++)
    {
        if(num1%i==0 && num2%i==0)
        gcd = i;
    }
    for (int i = 1; ; i++)
    {
        if (i % num1 == 0 && i % num2 == 0)
        {
            lcm = i;
            break;
        }
    }
    printf("GCD = %d\nLCM = %d",gcd,lcm);
    return 0;
}