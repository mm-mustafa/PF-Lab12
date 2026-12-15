#include<stdio.h>
int main()
{
 int a, b, choice;
 int count=0; 
do
 {
 printf("\nEnter 1st Number: ");
 scanf("%d", &a);
 printf("Enter 2nd Number: ");
 scanf("%d", &b);

 printf("\nChoose the respective number for the operation you want to do\n\n");
 printf("Menu\n");
 printf("1) Add\n2) Subtract\n3) Mutiply\n4) Divide\n0) Exit\n");
 
 printf("Enter your choice: ");
 scanf("%d", &choice);

 switch(choice)
 {
  case 1:
    printf("%d + %d = %d\n", a, b, a+b);
    count++;
    break;

 case 2:
    printf("%d - %d = %d\n", a, b, a-b);
    count++;
    break;

 case 3:
    printf("%d * %d = %d\n", a, b, a*b);
    count++;
    break;

 case 4:
    if(b == 0)
     printf("Can't divide by zero(0)\n");
    else
     {
      printf("%d / %d = %.2f\n", a, b, (float)a/b);
      count++;
     }
    break;

 case 0:
    printf("Exiting Program\n");
    break;

 default:
    printf("Invalid Choice\n");
 } 
  }while(choice != 0);

printf("Total Calculations: %d", count);

return 0;
}