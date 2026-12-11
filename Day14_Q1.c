// Q27: Write a program to print the sum of the first n odd numbers.
#include<stdio.h>
int main(){
    int n,i=1,sum=0,count=0;
    printf("Enter a number:");
    scanf("%d",&n);

    while(count<n){
        if(i%2!=0)
        {sum=sum+i;
            count++;
        }
        
    i++;
        
    }
    printf("Sum of the first %d odd numbers is: %d\n", n, sum);
    return 0;
}
    }
    
    printf("Sum of the first %d odd numbers is: %d\n", n, sum);
    
    return 0;
}
