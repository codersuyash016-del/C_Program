#include<stdio.h>
int main(){
    int i=0;
    int j=10-1;
    int target =19;
    int arr[10]={1,2,3,4,5,6,7,8,9,10};
    while(i<j){
        if(arr[i]+arr[j]==target){
            printf("%d %d",arr[i],arr[j]);
            break;
        }
        if (arr[i]+arr[j]>target){
             j--;}
        else {   
            i++;}
    }
    return 0;
}