#include<stdio.h>
int main(){
    int arr[10];
    float sum =0;
    float avg;
    printf("Enter 10 number :");
    for(int i=0; i<10; i++){
        scanf("%d",&arr[i]);
    }
        for(int i=0; i<10; i++){
        sum+=arr[i];
    }
    avg=sum/10.0;
    printf("%f",avg);
    return 0;
}