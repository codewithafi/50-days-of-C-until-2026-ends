/* Write a program to calculate library fine based on late days as follows: 
// First 5 days late: ₹2/day 
// Next 5 days late: ₹4/day 
// Next 20 days days late: ₹6/day 
// More than 30 days: Membership Cancelled.*/
#include<stdio.h>
int main(){
    int day,fine;
    printf("Enter number of days: ");
    scanf("%d",&day);
    
    if(day<=5)
    fine=day*2;
    else if(day>5 && day<=10)
    fine= 5*2 + (day-5)*4;
    else if(day>10 && day<=30)
    fine= 5*2+ (day-5)*4 + (day-10)*6;
    else
    {printf("Membership Cancelled\n");}
    {printf("Fine = %d",fine);}
    return 0;
}
