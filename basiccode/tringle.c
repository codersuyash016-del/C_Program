#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter 1st firest side");
    scanf("%d",&a);
    printf("Enter 2nd side ");
    scanf("%d",&b);
    printf("Enter 3rd ");
    scanf("%d",&c);
    if((a+b)>c && (b+c)>a && (c+a)>b){
        printf("valid tringle");
    }
    else{
        printf("invalid tringle");

    }
    return 0;
}