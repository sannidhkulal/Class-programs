#include<stdio.h>
void main()
{
int Semester;
printf("Enter the semester number");
scanf("%d",&Semester);
printf("The semester you selected is");
switch(Semester)
{
case 1:
printf("First");
break;
case 2:
printf("Second");
break;
case 3:
printf("third");
break;
default:
printf("invalid input");
break;
}
}
