#include<stdio.h>
void input(int brr[]){
     printf("Enter a 10 number ");
     for(int i=0; i<10; i++){
        scanf("%d",&brr[i]);
     }
}
int main(){
    int arr[10];
    input(arr);
    for(int i=0; i<10; i++){
        printf("%d ",arr[i]);
    }
    return 0;
}