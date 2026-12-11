/* Write a program to determine whether a student qualifies for a scholarship.
Conditions:
If marks are below 40, the student fails.
If marks are 40 or above:
If family income is below ₹2,50,000, the student gets a full scholarship.
If family income is between ₹2,50,000 and ₹5,00,000 (inclusive), the student gets a half scholarship.
If family income is above ₹5,00,000, the student is not eligible.
Marks cannot exceed 100, and income cannot be negative.*/

#include<stdio.h>
int main(){
    int marks,income;
    printf("Enter marks: ");
    scanf("%d",&marks);
    
    if (marks<=100)
    {
    if (marks<40)
    printf("Student  does not qualify the scholarship.\n");
    else
    {
        printf("Enter family income: ");
        scanf("%d",&income);
        if (income>=0)
        {
        if (income<250000)printf("Student will get full scholarship.");
        else if(income>=250000 && income<=500000)printf("Student will get half scholarship.");
        else printf("Student not eligibe.");
        }
        else printf("Income cannot be negative.");
    }
                   }
    else printf("Marks cannot exceed 100.");
    
}
