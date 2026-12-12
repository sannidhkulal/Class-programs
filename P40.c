#include<stdio.h>
int main()
{
int n,temph,rem,rev;
printf("Enter a number");
scanf("%d",&n);
temph=n;
while(n!=0)
{
rem=n%10;
rev=rev*10+rem;
n=n/10;
}
if(temph==rev)
printf("Number is palindrom");
else
{
printf("Number is not palindrom");
return 0;
}
}
