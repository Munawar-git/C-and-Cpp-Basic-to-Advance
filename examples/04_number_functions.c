#include <stdio.h>
#include <math.h>

int main()
{   
    printf("%d\n",6 + 4);
    printf("%d\n",6 / 4);
    printf("%f\n",6 + 4.7);
    //printf("%f\n",6/4); // Not valid
    printf("%f\n",6.0/4); // Valid
        
    printf("ceil: %f\n",ceil(39.23));        
    printf("floor: %f\n",floor(39.99));      
    printf("fabs: %f\n",fabs(-5.5));
    printf("sqrt: %f\n",sqrt(64));        
    printf("cbrt: %f\n",cbrt(27));
    printf("pow :%f\n",pow(3,2));        
    printf("exp: %f\n",exp(1));
    printf("fmod: %f\n",fmod(5.3,2));
    printf("log: %f\n",log(100.95)); // Natural log
    printf("log10: %f\n",log10(100.95)); // Base 10 log

    double x=5.3, int_part, frac_part;
    frac_part = modf(x, &int_part);
    printf("\nNumber: %f\n", x);
    printf("Integer part: %f\n", int_part);
    printf("Fractional part: %f\n\n", frac_part);

    const double pi = 3.14159265358979323846;
    printf("sin: %f\n",sin(pi/2));
    printf("cos: %f\n",cos(pi));
    printf("tan: %f\n",tan(pi/4));
    printf("asin: %f\n",asin(0.707));
    printf("acos: %f\n",acos(0.707));
    printf("atan: %f\n",atan(95));
    printf("cosh: %f\n",cosh(90));
    printf("sinh: %f\n",sinh(90));
    printf("tanh: %f\n",tanh(90));

    return 0;
}