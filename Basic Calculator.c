#include<stdio.h>
int main()
{
    printf("Basic Calculator\n");
    float a,b,add,sub,multi,div;
    printf("Enter the value of a and b:\n");
    scanf("%f%f",&a,&b);
    add=a+b;
    sub=a-b;
    multi=a*b;
    div=a/b;
    printf("Addition=%f\n", add);
    printf("Substraction=%f\n", sub);
    printf("Multiplication=%f\n", multi);
    printf("Division=%f\n", div);
}

