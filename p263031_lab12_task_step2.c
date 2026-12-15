#include<stdio.h>
int main()
{
 int a, b;
 
 printf("Enter 1st Number: ");
 scanf("%d", &a);
 printf("Enter 2nd Number: ");
 scanf("%d", &b);

 printf("%d + %d = %d\n", a, b, a+b);
 printf("%d - %d = %d\n", a, b, a-b);
 printf("%d * %d = %d\n", a, b, a*b);
 printf("%d / %d = %.2f\n", a, b, (float)a/b);
 printf("%d %% %d = %d\n", a, b, a%b);

return 0;
}