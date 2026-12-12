#include<stdio.h>
void main()
{
int num;
printf("Enter a number\n");
scanf("%d",&num);
if(num>0)
{
printf("positive");
}
else if(num<0)
{
printf("Negative");
}
else
{
printf("zero");
}
}
