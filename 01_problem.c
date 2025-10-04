#include<stdio.h>
// Calculate the area of rectangle
int main(){
    // int length
    // int breadth
    
    int length, breadth;
    printf("Enter length\n");
    scanf("%d", &length);

    printf("Enter breadth\n");
    scanf("%d", &breadth);

    printf("The area of this rectangle is %d", length*breadth);
    return 0;
}