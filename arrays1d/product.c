#include<stdio.h>
int main(){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    int arr[n];
    int pro=1;
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
        pro = pro*arr[i];
    }
    printf("%d",pro);
    return 0;
}