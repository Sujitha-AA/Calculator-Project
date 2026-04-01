#include <stdio.h>
int main(){
    int a,b,choice;
    printf("Enter the two numbers:\n");
    scanf("%d%d",&a,&b);
    printf("Enter the choice:\n");
    printf("1.ADD 2.SUBTRACT 3.MULTIPLY 4.DIVISION 5.PERCENTAGE:\n");
    scanf("%d",&choice);
    switch(choice){
        case 1:
        printf("Result=%.2f\n",(float)(a+b));
        break;
        case 2:
        printf("Result=%.2f\n",(float)(a-b));
        break;
        case 3:
        printf("Result=%.2f\n",(float)(a*b));
        break;
        case 4:
        if(b!=0)
        printf("Result=%.2f\n",(float)a/b);
        else
        printf("Error:Divided by zero\n");
        break;
        case 5:
        printf("Result=%.2f\n",(float)(a*b)/100);
        break; 
        default:
           printf("Invalid input:\n");
           break;
           
    }
    return 0;
}
} 
