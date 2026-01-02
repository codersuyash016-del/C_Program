#include<stdio.h>
void suyash(int x,int n){
    if(x>n) return ;
    printf("%d\n",x);  
    suyash(x+1,n);
 
    return;
}
int main(){
    int n;
    printf("enter a number :");
    scanf("%d",&n);
    suyash(1,n);
    return 0;
}