#include<stdio.h>
int main()
{
 int a, b, sum=0;
 float finalAm=0;
 
 printf("Enter 1st Number: ");
 scanf("%d", &a);
 printf("Enter 2nd Number: ");
 scanf("%d", &b);

 sum = a+b;

 printf("Sum = %d\n", sum);

 if(a>b)
   printf("%d is BIGGER\n", a);
 if(b>a)
   printf("%d is BIGGER\n", b);

 if(sum % 2 == 0)
   printf("Sum is EVEN\n");
 
 else
   printf("Sum is ODD\n");

 if(sum >= 1000)
   {
    finalAm = (float)sum * 0.95;
    printf("You are given a 5%% discount. Your total is %.2f", finalAm);
   }

return 0;
}