#include<stdio.h>
int main(){
    int rate,time,principle,simple_intrest;
    printf("enter principle :");
    scanf("%d",&principle);
      printf("enter rate :");
    scanf("%d",&rate);
      printf("enter time in month :");
    scanf("%d",&time);
    simple_intrest=(principle*rate*time)/100;
    printf("the simple_intrest is %d * %d * %d = %d",principle,rate,time,simple_intrest);
    return 0;
}