#include<stdio.h>
int main(){
    int target =10;
    int arr[5]={1,6,3,4,5};
    for(int i=0; i<5; i++){
        for(int j=0; j<5-1; j++){
            if(arr[i]+arr[j]==target){
                break;
            }
            else if(arr[i]+arr[j]<target){
                i++;

                break;
            }
            else j++;
            break;
             printf("%d + %d ",arr[i],arr[j]);
        }

    }
    return 0;
}