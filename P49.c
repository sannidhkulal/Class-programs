#include<stdio.h>
void main()
{
int a[50],n,i,j,temph;
printf("Enter the total number of elements\n");
scanf("%d",&n);
printf("Enter the %d elements\n",n);
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("The entered elements are\n");
for(i=0;i<n;i++)
{
printf("%d\t",a[i]);
}
printf("\n*****SORTING******\n");
for(i=1;i<n-1;i++)
{
for(j=0;j<n-i-1;j++)
{
if(a[j]>a[j+1])
{
temph=a[j];
a[j]=a[j+1];
a[j+1]=temph;
}
}
}
printf("The stored elements are\n");
for(i=0;i<n;i++)
{
printf("%d\t",a[i]);
}
}
