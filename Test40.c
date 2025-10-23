// Write a program to swap the first and last digit of a number.

#include <stdio.h>
#include <math.h>

int swapFirstAndLast(int num) {
    
    int lastDigit = num % 10; 
    int firstDigit = num; 
    int digits = 0; 

    
    while (firstDigit >= 10) {
        firstDigit /= 10;
        digits++;
    }

    
    int multiplier = pow(10, digits);
    
   
    num = (num % multiplier) - lastDigit + (lastDigit * multiplier);
    
    num += firstDigit;

    return num;
}

int main() {
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);
    
    int swappedNumber = swapFirstAndLast(number);
    printf("Swapped number: %d\n", swappedNumber);
    
    return 0;
}
