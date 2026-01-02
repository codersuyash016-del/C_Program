#include<stdio.h>
void fun(int a[]){
    printf("%d",a[4]);
    return;
}
int main(){
    int arr[5]={1,6,7,8,4};
    fun(arr);
    return 0;
}