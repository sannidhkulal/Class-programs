#include<stdio.h>
int main()
{
int a[20],n,i,j,temph;
printf("Enter the total element\n");
scanf("%d",&n);
printf("Enter the %d elements:\n",n);
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
for(i=0;i<n;i++)
{
for(j=i+1;j<n;j++)
{
if(a[i]>a[j])
temph=a[i];
a[i]=a[j];
a[j]=temph;
}
}
printf("The sorted elements are\n");
for(i=0;i<n;i++)
{
printf("%d\t",a[i]);
}
return 0;
}

