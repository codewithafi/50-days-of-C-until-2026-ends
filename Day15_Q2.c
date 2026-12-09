/* WAP to reverse the digits of a number*/
#include<stdio.h>
int main()
{
int temp, rem, rev=0;
printf("Enter a number: ");
scanf("%d",&temp);

while(temp!=0)
{
rem=temp%10;
rev=rev*10+rem;
temp=temp/10;
}
printf("Reverse is %d", rev);
return 0;
}