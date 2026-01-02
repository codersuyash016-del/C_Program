#include<stdio.h>
int main(){
    int n;
    printf("Enter a number ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter a element ");
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n; j++ ){
            if(arr[i]==arr[j]){
                printf(" %d The element is duplecate ",arr[i]);
            }
               break;
        }
    }
    return 0;
}