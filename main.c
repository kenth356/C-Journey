#include <stdio.h>

int main() {
    int age = 15;
    int year = 2026;
    float gpa = 1.4;
    double pi = 3.14159;
    double e = 2.71;
    char grade = 'A';
    char subject[] = "DATA STRUCTURES & ALGORITHMS";

    printf("\nHello, im %d years old", age);
    printf("\nThe year is %d", year);
    printf("\nYour GPA is %.1f", gpa);
    printf("\nThe value of PI is %lf", pi);
    printf("\nThe value of euler is %lf", e);
    printf("\nYour grade is %c", grade);
    printf("\nYour favorite course is %s\n", subject);
    
    return 0;
}