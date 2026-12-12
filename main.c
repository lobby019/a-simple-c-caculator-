#include <stdio.h>

int plus(int x,int y){

    return x+y;

}

int sub(int x,int y){

    return x-y;

}

int times(int x,int y){

    return x*y;

}
int div(int x,int y){

    return x/y;

}

int main(){


    char oper ;
    int i=0;

    do{
    if (i!=0){

        printf("please try again");

    }
    i++;

    printf("enter an operator ");
    printf("(+,-,*,/): \n");
    scanf("%c",&oper);

    }while(!(oper=='+' || oper=='-' || oper=='*' || oper=='/'));

    int num1=0, num2=0;

    printf("enter operand 1: ");
    scanf("%d",&num1);
    printf("\n");
    printf("enter operand 2: ");
    scanf("%d",&num2);
    printf("\n");

    int sum ;
    switch(oper){

        case '+' :

            sum=plus(num1,num2);
            printf("%d",sum);
            break;

        case '-':
            sum=sub(num1,num2);
            printf("%d",sum);
            break;

        case '*':
            sum=times(num1,num2);
            printf("%d",sum);
            break;

        case '/':
            sum=div(num1,num2);
            printf("%d",sum);
            break;


    }

    return 0;
}