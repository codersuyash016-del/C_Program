#include<stdio.h>
int powerlog(int a,int b){
    if(b==1) return a;
    int x =powerlog(a,b/2);
    if(b%2==0)
    return x*x;
    else return x*x*a;
}
int main(){
    int a;
    printf("Enter a base :");
    scanf("%d",&a);
    int b;
    printf("Enter a power :");
    scanf("%d",&b);
    int power=powerlog(a,b);
    printf("%d rasied of %d is %d ",a,b,power);
    return 0;
}