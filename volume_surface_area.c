// program to find volume and surface area of a cylinder

/*
Description: program to find volume and surface area of a cylinder
Name: umuro woto
Reg NO: BCS-03-0083/2026
Date; 24/05/2026
Version 1
*/

#include <stdio.h>

int main() {
    float radius;
    float height;
    float volume;
    float surface_area;
    float pi = 3.14159;
   
    // prompting user for input
    printf("Enter the radius of the cylinder: ");
    scanf("%f", &radius);

    printf("Enter the height of the cylinder: ");
    scanf("%f", &height);

    // calculating volume and surface area
    volume = pi * radius * radius * height;
    surface_area = 2 * pi * radius * (radius + height);

    // results
    printf("radius: %.2f\n", radius);
    printf("height: %.2f\n", height);
    printf("Volume of the cylinder: %.2f\n", volume);
    printf("Surface area of the cylinder: %.2f\n", surface_area);

    return 0;
}