#include<stdio.h>
void suyash(int arr[],int size){
    int s=0,o=0;
    for(int i=0; i<size; i++){
        if(arr[i]%2==0){
            s+=arr[i];
        }
        else{
            o+=arr[i];
        }
    }
      printf("%d\n",s);
    printf("%d\n",o);
}


int main(){
    int arr[]={1,2,3,4,5,6,7,8,9,10};
    int size =sizeof(arr)/sizeof(arr[0]);
    suyash(arr,size);
    return 0;
}