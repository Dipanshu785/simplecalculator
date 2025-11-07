# include <stdio.h>
int main()
//this is a code for simple calculator with password
{
    float num1,num2, result;
    int a,b,x;
    
    printf("enter 4 digit password :");
    scanf("%d",&x);
    if(x == 785)
    {
        printf("congraturation now you can use this calculator\n");
    
    printf("enter number1 :\n ");
    scanf("%f", &num1);

    printf("enter number2 :\n ");
    scanf("%f", &num2);

    char operation;
    getchar();

    printf("enter an operation :\n");
    scanf("%c", &operation);
    
    if (operation == '+')
    //for addition
    {
        result = num1+num2;
        printf("result is %f",result);
    }
    else if (operation =='-')
    //for subtraction
    {
        result = num1-num2;
        printf("result is %f",result);
    }
    else if (operation =='*')
    //for multiplication
    {
        result = num1*num2;
        printf("result is %f",result);
    }
    else if (operation =='/')
    //for divide
    {
        result = num1/num2;

        if (num2 !=0)
        {
        printf("result is %.2f",result);
        }
        else
        {
            printf("can't be divided by zero");
        }
        
    }
    else if (operation == '%')
    //for getting reminder 
    {
        a = num1;
        b = num2;
        result = (a % b);
        if(a>=b)
        {
        printf("result is %.1f",result);
        }
        else
        {
            printf("please put number1 greater than equal to number2");
        }
    }
    else 
    {
        printf("please enter a valid operation");
    }}
     else{
        printf("wrong password");
    }
    return 0;
}