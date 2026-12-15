#include<stdio.h>
int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);
float divide(int a, int b);
int isEven(int n);
void printTable(int n);
int main()
{
 int a, b, choice, table;
 int count=0; 
do
 {
 printf("\nEnter 1st Number: ");
 scanf("%d", &a);
 printf("Enter 2nd Number: ");
 scanf("%d", &b);

 printf("\nChoose the respective number for the operation you want to do\n\n");
 printf("Menu\n");
 printf("1) Add\n2) Subtract\n3) Mutiply\n4) Divide\n5) Table of a Number\n6) Even or Odd\n0) Exit\n");
 
 printf("Enter your choice: ");
 scanf("%d", &choice);

 switch(choice)
 {
  case 1:
    printf("%d + %d = %d\n", a, b, add(a, b) );
    count++;
    break;

 case 2:
    printf("%d - %d = %d\n", a, b, subtract(a, b));
    count++;
    break;

 case 3:
    printf("%d * %d = %d\n", a, b, multiply(a, b));
    count++;
    break;

 case 4:
    if(b == 0)
     printf("Can't divide by zero(0)\n");
    else
     {
      printf("%d / %d = %.2f\n", a, b, divide(a, b));
      count++;
     }
    break;

 case 5:
     printf("Enter the Number for the Table: ");
     scanf("%d", &table);

     printTable(table);
 
 case 6:
      if(isEven(table) == 1)
	 printf("%d is an EVEN Number\n", table);
      else
	 printf("%d is an ODD Number\n", table);

      count++;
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

int add(int a, int b)
{
 return a+b;
}

int subtract(int a, int b)
{
 return a-b;
}

int multiply(int a, int b)
{
 return a*b;
}

float divide(int a, int b)
{
 return (float)a/b;
}

int isEven(int n)
{
 if(n % 2 == 0)
  {
   return 1;
  }
 else
   return 0;
}

void printTable(int n)
{
   for(int i = 1; i<=10; i++)
     printf("%d x %d = %d\n", n, i, n*i);
}

