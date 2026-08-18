//Write a program to find the roots of a quadratic equation and categorize them.
#include <stdio.h>
#include <math.h>
float main()
{
    float a,b,c,r1,r2,d;
    printf("enter values of a, b and c");
    scanf("%f%f%f",&a,&b,&c);
    d=b*b-4*a*c;
    if (d==0) {
        printf("real and equal roots",-b/(2*a));
    }
    else if (d>0) {
        printf("r1=%f",-b/2*a+sqrt(d)/(2*a));
        printf("r2 =%f",-b/2*a-sqrt(d)/(2*a));
    }
    else {
        printf("imaginary roots we will not calculate");

    }
    return 0;
}