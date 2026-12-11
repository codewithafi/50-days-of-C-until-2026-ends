/*Write a program to display the month name and number of days using switch-case for a given month number.*/
#include<stdio.h>
int main(){
    int month,days;
    char Y,N,year;
    printf("Enter month number: ");
    scanf("%d",&month);
    
    switch(month)
    {
        case 1:
        printf("Month: January\nDays: 31");
        break;
         case 2:
         printf("Is it a leap year? (Y/N): ");
         while (getchar() != '\n'); 
         scanf("%c",&year);
         {
             if(year=='Y'){printf("Month: February\nDays: 29");}
             else {printf("Month: February\nDays: 28");}
         }
        break;
         case 3:
        printf("Month: March\nDays: 31");
        break;
         case 4:
        printf("Month: April\nDays: 30");
        break;
         case 5:
        printf("Month: May\nDays: 31");
        break;
         case 6:
        printf("Month: June\nDays: 30");
        break;
         case 7:
        printf("Month: July\nDays: 31");
        break;
         case 8:
        printf("Month: August\nDays: 31");
        break;
         case 9:
        printf("Month: September\nDays: 30");
        break;
         case 10:
        printf("Month: October\nDays: 31");
        break;
         case 11:
        printf("Month: November\nDays: 30");
        break;
         case 12:
        printf("Month: December\nDays: 31");
        break;
    }
    return 0;
}
