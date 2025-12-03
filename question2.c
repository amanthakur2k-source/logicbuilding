#include <stdio.h>

int main() {
    float diameter, radius;

    printf("Enter the diameter of the circle: ");
    scanf("%f", &diameter);

    radius = diameter / 2.0;

    printf("The radius of the circle is: %.2f\n", radius);

    return 0;
}

