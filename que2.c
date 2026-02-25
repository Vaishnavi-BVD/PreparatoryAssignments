#include<stdio.h>
int factorial(int n);
int main()
{
    int n;
    scanf("%d",&n);
    int fact = factorial(n);
    printf("Factorial of %d is %d",n,fact); 
    return 0;
}
int factorial(int n)
{
   int fact = 1;
   for(int i=1; i <= n ; i++)
   {
    fact*=i;
   }
   return fact;
}