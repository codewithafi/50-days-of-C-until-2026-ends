/* Write a program to output all the factors of input number*/
#include<stdio.h>
int main()
int n, i;
printf("Enter a number: ");
scanf ("%d",&n);
printf(" Factors of %d are: ",n);
for (i=1;i≤n;i++)
{
if (n%i=0)
{ 
    printf(" %d",1);
}
}
return 0;
}