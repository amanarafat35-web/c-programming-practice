#include<stdio.h>
#include<math.h>
int main()
{
double num1,num2,result;
char operator ;
printf("Calculator Operations:\n");
    printf("+  Addition\n");
    printf("-  Subtraction\n");
    printf("*  Multiplication\n");
    printf("/  Division\n");
    printf("^  Power (x^y)\n");

printf("enter the operator:\n");
scanf("%c",&operator);
printf("enter the two numbers\n");
scanf("%lf%lf",&num1,&num2);
switch (operator)
{
case '+':
result=num1+num2;
printf("Result: %.2lf\n", result);
    break;

case '-':
result=num1-num2;
printf("Result: %.2lf\n", result);
    break;

case '*':
result=num1*num2;
printf("Result: %.2lf\n", result);
    break;

case '/':
if (num2!=0)

    printf("Result: %.2lf\n",num1/num2);
else
    printf("ERROR:DIVISION BY ZERO");

 case '^':
result= pow(num1,num2);
printf("Result: %.2lf\n", result);
    break;   
default:
printf("INVALID OPERATOR");

}
return 0;
}


   
