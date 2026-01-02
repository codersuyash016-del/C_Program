#include<stdio.h>
int  add(int  a,int  b){
    return a+b;
}
int main(){
    int a;
    printf("enter a number :");
    scanf("%d",&a);
    int b;
    printf("Enter a second number :");
    scanf("%d",&b);
    int sum= add(a,b);
    printf("%d",sum);
    return 0;
}