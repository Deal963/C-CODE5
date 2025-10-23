// Write a program to check if a number is a perfect number.

#include <stdio.h>

int isPerfect(int number) {
    int sum = 0;

    for (int i = 1; i <= number / 2; i++) {
        if (number % i == 0) {
            sum += i;
        }
    }

    return sum == number;
}

int main() {
        int number;
        printf("Enter a positive integer: ");
        scanf("%d", &number);

 
    if (isPerfect(number)) {
        printf("%d is a perfect number.\n", number);
    } else {
        printf("%d is not a perfect number.\n", number);
    }

    return 0;
}
