#include<stdio.h>
int main()
{
int num;
printf("Enter the number\n");
scanf("%d",&num);
if(num==0)
goto zero;
else if(num>0)
goto pos;
else
goto neg;
zero:printf("The entered number is Zero\n");
pos:printf("The Entered number is positive\n");
neg:printf("The Entered number is negative\n");
}
