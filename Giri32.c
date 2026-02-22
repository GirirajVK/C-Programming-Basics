#include <stdio.h> 
// Find area of any three shapes.
float squareArea(float side);
float circleArea(float radii);
float rectangleArea(float a, float b);

int main() {
    float side;
    printf("side is : ");
    scanf("%f", &side);
    printf("area of square is %f \n", squareArea(side));

    float radii;
    printf("radius is : ");
    scanf("%f", &radii);
    printf("area of circle is %f \n", circleArea(radii));

    float a; float b;
    printf("a is : ");
    scanf("%f", &a);
    printf("b is : ");
    scanf("%f", &b);
    printf("area of rectangle is %f",rectangleArea(a, b));
  
    return 0; 
}

float squareArea(float side) {
    return side * side;
}

float circleArea(float radii) {
    return 3.14 * radii * radii;
}

float rectangleArea(float a, float b) {
    return a * b;
}