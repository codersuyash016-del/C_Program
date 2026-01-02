#include<stdio.h>
int main(){
    int a;
    printf("enter a number =");
    scanf("%d",&a);
    int b;
    printf("enter b number =");
    scanf("%d",&b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("the number of a %d \n",a);
    printf(" the number is b %d ",b);
    return 0;
}