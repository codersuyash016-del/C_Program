#include<stdio.h>
int main(){
    int arr[5]={4,4,85,7,5};
    int max=arr[0];
    for(int i=0; i<5; i++){
        if(max<arr[i])
        max =arr[i];
    }
    printf("%d",max);
    return 0;
}