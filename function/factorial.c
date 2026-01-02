#include<stdio.h>
int factroial(int x){
    int fact=1;
    for(int i=2;  i<=x; i++){
        fact=fact*i;
    }
            return fact;
}
int main(){
    int n;
    printf("Enter n");
    scanf("%d",&n);
    int r;
    printf("Enter r");
    scanf("%d",&r);
    int nfact=factroial(n);
    int rfact=factroial(r);
    int nrfact=factroial(n-r);
    int ncr=nfact/(rfact*nrfact);
    printf("%d",ncr);
    return 0;
}