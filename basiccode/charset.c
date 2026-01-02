#include<stdio.h>
int  main(){
    int a=0;
    for(int i=0; i<=127; i++){
        printf("%d=>%c\n",i,a);
        a++;
    }
    return 0;
}