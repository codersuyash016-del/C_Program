#include<stdio.h>
int main(){
    int a[5];
    for(int i=0; i<=4; i++){
        printf("Enter a number %d\n",i+1);
        scanf("%d",&a[i]);
    }
    for(int i=4; i>=0; i--){
        printf("%d ",a[i]);
    }
    return 0;
}