#include<stdio.h>
int main(){
    int r;
    printf("Enter number of rows :");
    scanf("%d",&r);
    int c;
    printf("Enter number of colums :");
    scanf("%d",&c);
    int arr[r][c];
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            scanf("%d",&arr[i][j]);
        }
    }
    int maxcount =0;
    int idmax =-1;
    for(int i=0; i<r; i++){
        int count =0;
        for(int j=0; j<c; j++){
            if(arr[i][j]==1)
           maxcount++; 
        }
        if(maxcount<count){
            maxcount =count;
            idmax =1;
        }
        printf("\n");
    }
    printf("%d",idmax);

    return 0;
}