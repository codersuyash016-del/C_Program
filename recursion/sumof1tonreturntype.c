#include<stdio.h>
int sum(int n){
    if(n==1  ) return 1;
    int ans = n +sum(n-1);
    return ans;
}
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    int all=sum(n);
    printf("%d",all);
    return 0;
}