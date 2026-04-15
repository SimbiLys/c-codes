#include <stdio.h>
#include <math.h>
int main (){
    float a, b, c;
    float x1, x2;
    float disc;


    printf ("Enter the value of a: ");
    scanf ("%f", &a);
    printf ("Enter the value of b: ");
    scanf ("%f", &b);
    printf("Enter the value of c: ");
    scanf ("%f", &c);
    disc = b*b - 4*a*c;
    if (disc < 0) {
    printf("No real solutions\n");
} else {

    x1= (-b + sqrt (b*b - 4*a*c))/(2*a);
    x2= (-b - sqrt (b*b - 4*a*c))/(2*a);

    printf("x1= %f\nx2= %f\n", x1, x2);
}




}
