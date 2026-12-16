#include <stdio.h>
#include "measure.h"

int main() {

int num = 6; // testing for clamp shortening
int num_a = 10;
int num_b = 20;
double celsius = 18.21;
int length = -10; //testing negative numbers = 0 on the rectangle functions
int width = 2;
int height = 4;

int squared = square(num);
int min = min2(num_a, num_b);
int max = max2(num_a, num_b);
int compressed = clamp(num, num_a, num_b);
int evod = is_even(num);
double fahrenheit = celsius_to_fahrenheit(celsius);
int volume = box_volume(length, width, height);

printf("Squared: %d\n", squared);
printf("Smaller of a & b: %d\n", min);
printf("Larger of a & b: %d\n", max);
printf("Clamped: %d\n", compressed);
printf("Even or Odd: %d\n", evod);
printf("Fahrenheit: %f\n", fahrenheit);
printf("Volume: %d\n", volume);
print_rectangle(length, width);

return 0;
}

