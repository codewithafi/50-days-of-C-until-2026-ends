//Q31: Write a program to take a number as input and print its equivalent binary representation.

/*
Sample Test Cases:
Input 1:
10
Output 1:
1010

Input 2:
7
Output 2:
111

*/

# include<stdio.h>
int main(){
    int n;
    int rem,bin=0,base=1;
    printf("Enter a number: ");
    scanf("%d",&n);
    while(n>0)
    {
    rem=n%2;
    bin=bin+ rem*base;
    n=n/2;
    base=base*10;
    }
    printf("binary:%d",bin);
    return 0;
}
    }
    printf("Binary representation: %d\n", binary);
    return 0;
}
