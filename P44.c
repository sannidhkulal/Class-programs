#include<stdio.h>
int main()
{
int a[20],b[20],c[20],n,i;
printf("The number of elements\n");
scanf("%d",&n);
printf("Enter the elements in array A\n");
for(i=0;i<n;i++)
scanf("%d",&a[i]);
printf("Enter the elements in  B\n");
for(i=0;i<n;i++)
scanf("%d",&b[i]);
printf("Array addition\n");
for(i=0;i<n;i++)
c[i]=a[i]+b[i];
printf("The resultant array is \n");
for(i=0;i<n;i++)
printf("%d\n",c[i]);
}
