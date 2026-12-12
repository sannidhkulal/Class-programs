#include<stdio.h>
void main()
{
int age;
printf("Enter your age\n");
scanf("%d",&age);
if(age>=18)
if(age<=60)
{
printf("Your eligible to work\n");
}
else
{
printf("Your are too old to work\n");
}
else
{
printf("Not eligible to work");
}
}
