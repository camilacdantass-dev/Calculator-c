#include <cs50.h>
#include <stdio.h>
int main (void)
{
while (true)
{
    float x=get_float("first number: ");
char op = get_char("operation (+-*/): ");
float y=get_float("second number: ");
if (op=='+')
{
    printf("result:%.2f\n", x + y);
}
else if (op=='-')
{
    printf("result: %.2f\n", x - y);
}
else if (op=='*')
{
printf("result %.2f\n", x * y);
}
else if (op=='/')
{
    if(y==0)
    {
        printf("error: cannot divide by zero\n");
    }
    else
    {
        printf("result: %.2f\n", x / y);
    }
}
else
{
    printf("invalid operation\n");
}
    char again = get_char("again? y/n: ");
    if (again== 'n')
    {
        break;
    }
}
}
