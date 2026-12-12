#include<stdio.h>
int main()
{
int a[20][20],b[20][20],c[20][20],m,n,i,j;
printf("Enter the rows and column of matrix\n");
scanf("%d",&m,&n);
printf("Enter the element of matrix A\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&a[i][j]);
}
}
printf("Enter the element of matrix B\n");
for(i=0;i<n;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&b[i][j]);
}
}
printf("Matrx addition\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
c[i][j]=a[i][j]+b[i][j];
}
}
printf("The resultant matrix is\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
printf("d\t",c[i][j]);
}
printf("\n");
}
return 0;
}
