#include<stdio.h>
void main()
{
int s1,s2,s3,total,average,percentage;
printf("Enter the values for 3 subgect");
scanf("%d%d%d",&s1,&s2,&s3);
total=s1+s2+s3;
average=total/3;
percentage=(total/300)*100;
printf("The total is %d",total);
printf("The average is %d",average);
printf("The percentage is %d",percentage);
}
