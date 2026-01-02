// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter a number :");
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0; i<n; i++){
//         scanf("%d",&arr[i]);
//     }
//     for(int i=0; i<n-1; i++){
//         for(int j=i+1; j<n; j++ ){
//             if(arr[i]==arr[j]){
//                 printf("this is a duplicate number %d",arr[i]);
//                 break;
//             }
            
//         }
//     }
//     return 0;
// }
#include<stdio.h>
int main(){
    int n,sum=0;
    printf("Enter a element :");
    scanf("%d",&n);
    int sn=(n*(n+1))/2;
    int arr[n];
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0; i<n; i++){
        sum+=arr[i];
    }
    int a=sum-sn;
    printf("%d",a);
    return 0;
}