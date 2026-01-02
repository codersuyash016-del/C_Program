#include<stdio.h>
int main(){
    int n;
    printf("Enter a number ");
    scanf("%d",&n);
    if((n%3==0 || n%5==0)   && n%15!=0){
        printf("the number is divisual by 3 and 5 not 15");

    }
    else{
        printf("the number is not matching ");
    }
    return 0;

}