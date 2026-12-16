#include <stdio.h>
#include "measure.h"

int square(int x) {
    return x * x;
}

int min2(int a, int b) {
    if (a > b) {
        return b;
    }
    else {
        return a; //if a & b are equal, it makes no difference which is returned
    }
}

int max2(int a, int b) {
    if (a > b) {
        return a;
    }
    else {
        return b; //if a & b are equal, it makes no difference which is returned
    }
}

int clamp(int value, int lo, int hi) {
    int low = min2(lo, hi);
    int high = max2(lo, hi);
    if (value <= low) {
        return low;
    }
    if (value >= high) {
        return high;
    }
    return value;
}

bool is_even(int n) {
    if (n % 2 == 0) {
        return true;
    }
    return false;
}

double celsius_to_fahrenheit(double c) {
	return c * 9.0 / 5.0 + 32.0;
}

int rectangle_area(int length, int width) {
    if (length < 0 || width < 0) {
        return 0;
    }
    return length * width;
}

int rectangle_perimeter(int length, int width) {
    if (length < 0 || width < 0) {
        return 0;
    }
    return length + length + width + width;
}

int box_volume(int length, int width, int height) {
    if (height < 0) {
        return 0;
    }
    int rectangle = rectangle_area(length, width);
    return rectangle * height;
}

void print_rectangle(int length, int width) {
    printf("Rectangle %d x %d\n", length, width);
    printf("Area: %d\n", rectangle_area(length, width));
    printf("Perimiter: %d\n", rectangle_perimeter(length, width));
}
