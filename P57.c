#include<stdio.h>
 #include<string.h>
 void main()
{
char str1[50];
 int i,len;
printf("Enter a string\n");
scanf("%s",str1);
len=0;
 for(i=0;str1[i]!='\0';i++)
{
len=len+1;
}
printf("Length of the String=%d\n",len);
}
