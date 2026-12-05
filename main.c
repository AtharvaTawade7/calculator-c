#include <stdio.h>

void add(){
    int a,b;

    printf("enter first number");
    scanf("%d",&a);
    printf("second number");
    scanf("%d",&b);
    printf("%d",a+b);


}
void sub (){
    int a,b;

    printf("enter first number");
    scanf("%d",&a);
    printf("second number");
    scanf("%d",&b);
    printf("%d",a-b);

} 

void mul(){
        int a,b;

    printf("enter first number");
    scanf("%d",&a);
    printf("second number");
    scanf("%d",&b);
    printf("%d",a*b);

}

void div (){
        int a,b;

    printf("enter first number");
    scanf("%d",&a);
    printf("second number");
    scanf("%d",&b);
    printf("%d",a/b);

}

int main(){
    int choice;
    printf("enter your choice");
    printf("press\n"
        "1 for add\n"
        "2 for substract\n"
        "3 for multiply\n"
        "4 for divide\n");
    scanf("%d",&choice);
    
    switch (choice){
        case 1:
        add();
        break;

        case 2:
        sub();
        break;

        case 3:
        mul();
        break;

        case 4:
        div();
        break;

        default:
        printf("plz give correct integer");
        

    }
    return 0;
}