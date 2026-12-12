#include<stdio.h>
void main()
{
int number,sum=0;
do
{
printf("Enter anumber");
scanf("%d",&number);
sum+=number;
}
while(number!=0);
printf("sum is %d",sum);
}
