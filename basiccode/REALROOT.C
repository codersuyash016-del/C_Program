#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c;
    float d, root1, root2;

    // Input coefficients
    printf("Enter coefficients (a, b, c) of quadratic equation: ");
    scanf("%f %f %f", &a, &b, &c);

    // Calculate discriminant
    d = b*b - 4*a*c;

    if (d > 0) {
        // Two distinct real roots
        root1 = (-b + sqrt(d)) / (2*a);
        root2 = (-b - sqrt(d)) / (2*a);
        printf("Two distinct real roots: %.2f and %.2f\n", root1, root2);
    }
    else if (d == 0) {
        // Roots are real and equal
        root1 = root2 = -b / (2*a);
        printf("Roots are real and equal: %.2f and %.2f\n", root1, root2);
    }
    else {
        printf("No real roots (discriminant < 0)\n");
    }

    return 0;
}