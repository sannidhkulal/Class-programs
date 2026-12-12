#include<stdio.h>
int main()
{
int a[20][20],b[20][20],m,n,i,j;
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
printf("Matrx transpose\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
b[j][i]=a[i][j];
}
}
printf("The transpose of matrix is\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
printf("d\t",b[i][j]);
}
printf("\n");
}
return 0;
}
