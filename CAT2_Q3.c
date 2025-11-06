/*
Name: Irene Mwethya Paul 
reg no: CT101/G/26535/25
date 6 November 2015
description: cat 2 question 3
*/
#include<stdio.h>
#include <stdlib.h>

// Function prototypes
void writeInputFile();
void processFile();
void displayFiles();

int main() {
    writeInputFile();
    processFile();
    displayFiles();
    return 0;
}

// 1. Function to get 10 integers from user and store in input.txt
void writeInputFile() {
    FILE *fp = fopen("input.txt", "w");
    if (fp == NULL) {
        printf("Error opening input.txt for writing.\n");
        exit(1);
    }

    int num;
    printf("Enter 10 integers:\n");

    for (int i = 0; i < 10; i++) {
        printf("Enter integer %d: ", i + 1);
        scanf("%d", &num);
        fprintf(fp, "%d\n", num);
    }

    fclose(fp);
}

// 2. Read integers, compute sum & average, write to output.txt
void processFile() {
    FILE *fp = fopen("input.txt", "r");
    if (fp == NULL) {
        printf("Error opening input.txt for reading.\n");
        exit(1);
    }

    FILE *out = fopen("output.txt", "w");
    if (out == NULL) {
        printf("Error opening output.txt for writing.\n");
        exit(1);
    }

    int num, sum = 0, count = 0;

    while (fscanf(fp, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    if (count == 0) {
        printf("No data found in file.\n");
        fclose(fp);
        fclose(out);
        exit(1);
    }

    float average = (float)sum / count;

    fprintf(out, "Sum = %d\n", sum);
    fprintf(out, "Average = %.2f\n", average);

    fclose(fp);
    fclose(out);
}

// 3. Read and display contents of both files
void displayFiles() {
    FILE *fp1 = fopen("input.txt", "r");
    FILE *fp2 = fopen("output.txt", "r");

    if (fp1 == NULL || fp2 == NULL) {
        printf("Error opening files for display.\n");
        exit(1);
    }

    char ch;

    printf("\n--- Contents of input.txt ---\n");
    while ((ch = fgetc(fp1)) != EOF) {
        putchar(ch);
    }

    printf("\n--- Contents of output.txt ---\n");
    while ((ch = fgetc(fp2)) != EOF) {
        putchar(ch);
    }

    fclose(fp1);
    fclose(fp2);
}