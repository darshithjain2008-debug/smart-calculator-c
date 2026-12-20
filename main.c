#include<stdio.h>
#include<stdlib.h>

int main()
{
    printf("welcome to my smart calculator\n");
    int num1,num2,choice;
    float result;
    printf("enter the numbers\n");
    scanf("%d%d",&num1,&num2);
    printf("1:addition\n2:subtraction\n3:multiplication\n4.division\n");
    scanf("%d",&choice);
    
    switch(choice)
    {
 
    case 1:
    result=num1+num2;
    printf("result=%.2f",result);
    break;

    case 2:
    result=num1-num2;
    printf("result=%.2f",result);
    break;

    case 3:
    result=num1*num2;
    printf("result=%.2f",result);
    break;

    case 4:
    if(num2==0)
    printf("cannot divide by zero") ;
    else{
    result=(float)num1/num2;
    printf("result=%.2f",result);
    }
    break;
    
    default:
    printf("invalid choice");
    }
    
return 0;
}