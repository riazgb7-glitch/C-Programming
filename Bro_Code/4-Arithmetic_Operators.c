#include <stdio.h>
int main(){

    //Arithmetic Operators ==> = + - * / % ++ --

    int x, y, z, sum, diff, product, mod;
    float div;      // division may occurs in float     
    x = 10;
    y = 20;
    z = 30;
    sum = x+y+z;
    diff = y-x;
    product = x*y*z;
    div = z/x;
    mod = z%y;
    printf("Sum of %i, %i and %i is %i\n",x,y,z,sum);   //We can use both i and d for integers
    printf("Difference of %i and %i is %i\n",y,x,diff);
    printf("Product %i, %i and %i is %i\n",x,y,z,product);
    printf("Division of %i by %i is %.1f\n",z,x,div);
    printf("Remainder when %i is divided by %i is %i\n",z,y,mod);

    x++;               //Increment of x
    printf("Increment of x is %i\n",x);

    x--;               //Decrement of x
    printf("Decrement of x is %i\n",x);

    //The Below ones are Augmented Assignment Operator

    x+=2;    //Additional Assignment 
             // Which is same as x = x+2, we can use the same for other operators
    printf("Additional Assignment of x is %i\n", x);

    x-=2;
    printf("Subtraction Assignment of x is %i\n", x);

    x*=2;
    printf("Multiplication Assignment of x is %i\n", x);

    x/=2;
    printf("Division Assignment of x is %i\n", x);

    x%=2;
    printf("Modulus Assignment of x is %i\n", x);

    //In Every step x is changing and the changed x is used in next step not the original x
}