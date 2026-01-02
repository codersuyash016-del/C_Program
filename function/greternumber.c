#include<stdio.h>
int main(){
    int arr[5]={1,3,4,5,6};
    int x=0;
    for(int i=0; i<5; i++){
        if(arr[i]>4) printf("%d",arr[i]);
        x++;
    }
    return 0;
}