#include <stdio.h>

int main() {
    int num, original, digit, sum = 0, count = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    /* Count number of digits */
    int temp = num;
    while (temp != 0) {
        count++;
        temp /= 10;
    }

    /* Check only for 3-digit number */
    if (count != 3) {
        printf("Invalid input! Please enter a 3-digit number.\n");
        return 0;
    }

    
    temp = num;
    while (temp != 0) {
        digit = temp % 10;
        sum += digit * digit * digit;
        temp /= 10;
    }

    
    if (sum == original) {
        printf("Valid Armstrong Number\n");
    } else {
        printf("Invalid Armstrong Number\n");
    }

    return 0;
}
