#include <stdio.h>
#include <math.h>

int main() {
    int a;
    int n;
    
    printf("Enter number: ");
    scanf("%ld", &n);
    
    if (n <= 0) {
        printf("Number must be positive.\n");
        return 1;
    }
    
    a = (int)floor(log10(n)) + 1;
    
    printf("Number of digits: %d\n", a);
    
    return 0;
}
