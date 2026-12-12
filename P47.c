#include<stdio.h>
int main()
{
int a[20],sum=0,esum=0,osum=0,n,i;
printf("Enter the array size");
scanf("%d",&n);
printf("Enter the array elements\n");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
for(i=0;i<n;i++)
{
sum=sum+a[i];
if((a[i]%2)==0)
esum=esum+a[i];
else
osum=osum+a[i];
}
printf("The sum of all numbers is%d\n",sum);
printf("The sum of even numbers is %d\n",esum);
printf("The sum of odd numbers is %d\n",osum);
return 0;
}
