#include <stdio.h>

#define PI 3.14159

int main() {
    float radius, length, width, base, height;
    float circle_area, rectangle_area, triangle_area;

    // 1. Area of a Circle
    printf("--- Circle ---\n");
    printf("Enter radius: ");
    scanf("%f", &radius);
    circle_area = PI * radius * radius;
    printf("Area of Circle = %.2f\n\n", circle_area);

    // 2. Area of a Rectangle
    printf("--- Rectangle ---\n");
    printf("Enter length and width: ");
    scanf("%f %f", &length, &width);
    rectangle_area = length * width;
    printf("Area of Rectangle = %.2f\n\n", rectangle_area);

    // 3. Area of a Triangle
    printf("--- Triangle ---\n");
    printf("Enter base and height: ");
    scanf("%f %f", &base, &height);
    triangle_area = 0.5 * base * height;
    printf("Area of Triangle = %.2f\n", triangle_area);

    return 0;
}
