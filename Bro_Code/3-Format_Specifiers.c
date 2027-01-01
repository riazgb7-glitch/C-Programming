#include <stdio.h>
int main(){


    //  Format Specifiers ==> Special Tokens that begins with a % symbol, followed by a character
    //                        that specifies the data and optional modifiers(width, precision, flags)
    //                        They control how data is displayed or interpreted
    int age = 18;
    float price = 143.2;
    double pi = 3.14159265359;
    char currency ='$';
    char name[]="Riaz";
    printf("%d\n",age);
    printf("%f\n",price);
    printf("%lf\n",pi);
    printf("%c\n",currency);
    printf("%s\n\n",name);

    //Width
    int num1 = 1;
    int num2 = 10;
    int num3 = -100;
    printf("%3d\n", num1);       //We can Determine width by prefix a width of the digits
    printf("%+d\n", num2);       //We can also add +, - 
    printf("%+d\n\n", num3);     //If you give + in while assigning and - in the printing the final output is same as the assigning line

    //Precision
    float value1 = 19.99;
    float value2 = 143.2;
    float value3 = 3.14159265359;
    printf("%+7.1f\n", value1);    //Along with precision we can add width by prescribing it before the .(dot) and also we can add + or -
    printf("%.3f\n", value2);      //As same as the method we followed for Giving Width
    printf("%.3f\n", value3);      //But we Want to add .(dot) before the precision value

    

    return 0;
}