#include<stdio.h>
int main(){
    int a=2;
    int* x=&a;
    a=4;
    printf("%p\n",x);
    printf("%d\n",a);
    printf("%d",*x);
    return 0;
}