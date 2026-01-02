#include<stdio.h>
#include<math.h>
int main(){
    int a,c,b,d;
    printf("Enter three number ");
    scanf("%d%d%d",&a,&b,&c);
    d=(b*b)-(4*a*c);
    if(d==0){
        printf("the root are equql and real");
        int fristRoot=-b/(2*a);
        int secoundRoot=-b/(2*a);
        printf("%d %d",fristRoot,secoundRoot);
    }
    else{
        if(d>0){
            printf("the root equal and diff");
            int fristRoot=(-b+sqrt(d))/(2*a);
            int secoundRoot=(-b+sqrt(d))/(2*a);
            printf("%d %d",fristRoot,secoundRoot);
        }
        else{
            printf("the root of imagenery ");
        }
    }
    return 0;
}