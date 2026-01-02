#include<stdio.h>
int main(){
    int org,num,rem,res=0;
    printf("Enter a number :");
    scanf("%d",&num);
    org =num;
    while(num!=0){
        rem = num%10;
        res += rem*rem*rem;
        num/=10;
    }
    if(org == res){
        printf("the real number ");
    }
    else{
        printf("not a real number ");
    }
    return 0;
}