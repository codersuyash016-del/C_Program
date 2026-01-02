#include<stdio.h>
int main(){
    float time;
    printf("Enter a time ");
    scanf("%f",&time);
    if(time>=1 && 12>time){
        printf("good morning ");
    }
    else if(time>=12&& 16>time){
        printf("good afternoon ");
    }
    else{
        printf("good evning");
    }       
    return 0;
}