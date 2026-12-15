#include<stdio.h>
int main()
{
 int a, b, choice;
 
 printf("Enter 1st Number: ");
 scanf("%d", &a);
 printf("Enter 2nd Number: ");
 scanf("%d", &b);

 printf("\nChoose the respective number for the operation you want to do\n\n");
 printf("Menu\n");
 printf("1) Add\n2) Subtract\n3) Mutiply\n4) Divide\n");
 

 printf("Enter your choice: ");
 scanf("%d", &choice);

 switch(choice)
 {
  case 1:
    printf("%d + %d = %d", a, b, a+b);
    break;

 case 2:
    printf("%d - %d = %d", a, b, a-b);
    break;

 case 3:
    printf("%d * %d = %d", a, b, a*b);
    break;

 case 4:
    if(b == 0)
     printf("Can't divide by zero(0)");
    else
     printf("%d / %d = %.2f", a, b, (float)a/b);
    
    break;

 default:
    printf("Invalid Choice");
 
 }

return 0;
}