/*
name: Irene Mwethya Paul 
reg no: CT101/26535/25
date: 6 November 2025
description:cat 2_Q2
*/
#include<stdio.h>

int main(void) {
    float hours, rate, grossPay, tax, netPay;

    // Request input from the user
    printf("Enter hours worked in a week: ");
    scanf("%f", &hours);

    printf("Enter hourly wage: ");
    scanf("%f", &rate);

    // Calculate gross pay
    if (hours > 40) {
        // Overtime pay: 1.5 times the hourly rate for hours beyond 40
        grossPay = (40 * rate) + ((hours - 40) * rate * 1.5);
    } else {
        grossPay = hours * rate;
    }

    // Calculate tax
    if (grossPay <= 600) {
        tax = grossPay * 0.15;  // 15% for up to $600
    } else {
        tax = (600 * 0.15) + ((grossPay - 600) * 0.20); // 15% of first 600, 20% of rest
    }

    // Calculate net pay
    netPay = grossPay - tax;

    // Display results
    printf("\n--- PAY SLIP ---\n");
    printf("Hours Worked: %.2f\n", hours);
    printf("Hourly Rate: $%.2f\n", rate);
    printf("Gross Pay: $%.2f\n", grossPay);
    printf("Tax: $%.2f\n", tax);
    printf("Net Pay: $%.2f\n", netPay);

    return 0;
}