#include <stdio.h>
#include <math.h>

#define PI  3.14159

float sq_area(float length, float width);
float sq_perimeter(float length);
float circle_area(float diagonal);
float circle_perimeter(float radius);
float rect_area(float length, float width);
float rect_perimeter(float length, float width);

int main()
{
    char choice = 0;
    float length = 0;
    float width = 0;
    float radius= 0;

    while (1)
    {
        printf("choose:\n");
        printf("1-calculate area of square\n");
        printf("2-calculate perimeter of square\n");
        printf("3-calculate area of circle\n");
        printf("4-calculate perimeter of circle\n");
        printf("5-calculate area of rectangle\n");
        printf("6-calculate perimeter of rectangle\n");
        printf("7-Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        printf("\n");

        switch (choice)
        {
            case 1:
                printf("Enter length: ");
                scanf("%f", &length);
                printf("Enter width: ");
                scanf("%f", &width);
                printf("area of square: %.2f\n", sq_area(length, width));
                break;

            case 2:
                printf("Enter length: ");
                scanf("%f", &length);
                printf("perimeter of square: ", sq_perimeter(length));
                break;
                
            case 3:
                printf("Enter radius of circle: ");
                scanf("%f", &radius);
                printf("area of circle: %.2f", circle_area(radius));
                break;

            case 4:
                printf("Enter radius of circle: ");
                scanf("%f", &radius);
                printf("perimeter of circle: %.2f", circle_perimeter(radius));
                break;

            case 5:
                printf("Enter length: ");
                scanf("%f", &length);
                printf("Enter width: ");
                scanf("%f", &width);
                printf("area of rectangle: %.2f\n", rect_area(length, width));
                break;
                
            case 6:
                printf("Enter length: ");
                scanf("%f", &length);
                printf("Enter width: ");
                scanf("%f", &width);
                printf("area of rectangle: %.2f\n", rect_perimeter(length, width));
                break;
                
            case 7:
                return 0;
                break;
                
            default:
                printf("Error!! undefined choice");
                break;
            }
            printf("\n");
            printf("\n");
        }
}

float sq_area(float length, float width)
{
    return length * width;
}

float sq_perimeter(float length)
{
    return length * 4;
}

float circle_area(float radius)
{
    return PI * pow(radius, 2);
}

float circle_perimeter(float radius)
{
    return 2 * PI * radius;
}

float rect_area(float length, float width)
{
    return length * width;
}

float rect_perimeter(float length, float width)
{
    return 2 * (length + width);
}