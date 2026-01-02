#include<stdio.h>
void  suyash(int suman){
    suman=suman+5;
    printf("%d",suman);
    return;
}
int main(){
    int a;
    printf("Enter a number ");
    scanf("%d",&a);
    suyash(a);
    return 0;
}