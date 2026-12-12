/*Write a program to find the factorial of n*/
#include<stdio.h>
int main(){
    int n,fact=1;
    printf("Enter a number: ");
    scanf("%d",&n);
    
    for(int i=1;i<=n;i++)
    fact*=i;
 {   printf("Factorial of %d =%d",n,fact);
}
return 0;
}
