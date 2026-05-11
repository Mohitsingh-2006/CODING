#include <stdio.h>

void printDigit(int digit) {
    switch (digit) {
        case 0:
            printf("  * * *  \n");
            printf(" *     * \n");
            printf(" *     * \n");
            printf(" *     * \n");
            printf("  * * *  \n");
            break;
        case 1:
            printf("   *   \n");
            printf("   *   \n");
            printf("   *   \n");
            printf("   *   \n");
            printf("  *****\n");
            break;
        case 2:
            printf("  ***  \n");
            printf("     * \n");
            printf("  ***  \n");
            printf(" *     \n");
            printf("  ***  \n");
            break;
        case 3:
            printf("  ***  \n");
            printf("     * \n");
            printf("  ***  \n");
            printf("     * \n");
            printf("  ***  \n");
            break;
        case 4:
            printf(" *   * \n");
            printf(" *   * \n");
            printf("  *****\n");
            printf("     * \n");
            printf("     * \n");
            break;
        case 5:
            printf("  ***  \n");
            printf(" *     \n");
            printf("  ***  \n");
            printf("     * \n");
            printf("  ***  \n");
            break;
        case 6:
            printf("  ***  \n");
            printf(" *     \n");
            printf("  ***  \n");
            printf(" *   * \n");
            printf("  ***  \n");
            break;
        case 7:
            printf("  *****\n");
            printf("     * \n");
            printf("     * \n");
            printf("     * \n");
            printf("     * \n");
            break;
        case 8:
            printf("  ***  \n");
            printf(" *   * \n");
            printf("  ***  \n");
            printf(" *   * \n");
            printf("  ***  \n");
            break;
        case 9:
            printf("  ***  \n");
            printf(" *   * \n");
            printf("  ***  \n");
            printf("     * \n");
            printf("  ***  \n");
            break;
    }
}

int main() {
    int number;

    // Prompt user for input
    printf("Enter a three-digit number: ");
    scanf("%d", &number);

    // Check if the number is three digits
    if (number >= 100 && number <= 999) {
        // Print each digit using asterisks
        int hundreds = number / 100;
        int tens = (number / 10) % 10;
        int ones = number % 10;

        printDigit(hundreds);
        printDigit(tens);
        printDigit(ones);
    } else {
        printf("Error: Please enter a valid three-digit number.\n");
    }

    return 0;
}
