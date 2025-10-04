#include<stdio.h>
// Calculate the area of circle
int main(){
    // This is for float values
    float r = 6.5;
    float height = 10.9;
    printf("The area of the circle with radius %f is %f\n", r, 3.14*r*r);
    printf(" The volume of cylinder with radius %f and height %f is %f", r, height, 3.14*r*r*height);
    return 0;
}

#include<stdio.h>

int main(){
    // This is for integer values
    int r = 6;
    int height = 10;
    printf("The area of the circle with radius %d is %f\n", r, 3.14*r*r);
    printf(" The volume of cylinder with radius %d and height %d is %f", r, height, 3.14*r*r*height);
    return 1;
}