#include <stdio.h>
#include <stdbool.h>    // this is needed only when we use boolean data type
int main()
{
    //Variable - A reusable Container for a value.
    //           Behaves as if it were the value it contains.
    // d for decimal, f for float , lf for long float
    int year = 1;                          // int - 4 bytes
    float gpa = 9.5;                      // float - 4 bytes
    float lpa=24.0;             
    double pi = 3.14159265359;           // double - 8 bytes
    char course='E';                    // it is a single character   char - 1 byte
    char name[]="My Name is Riaz";     //it is a string or array of characters     string - size varies
    printf("I am a %dst Year Engineering Student\n", year);
    printf("And My GPA is %.1f \n",gpa);
    printf("And My Goal is to get atleast ₹%.1f LPA \n", lpa);
    printf("As like that the value of pi %lf I am going to face so many Challenges as digits in pi \n", pi);
    printf("I am Studing ECE %c Section in SKCET\n",course);                 // c for character(single)
    printf("What's Your Precious Name? ==> %s\n",name);               // s for string


    bool isbest=true;                           // bool = 1 byte(true or false) but requires #include <stdbool.h>
    if(isbest){
        printf("Riaz is Placed for 35 LPA");
    }
    else{
        printf("Riaz is Placed for 24 LPA");
    }
    return 0;
}