#include<stdio.h>
#include<string.h>
int main(){
    typedef struct cricket{ 
    char name[15];
    int age;
    int matches;
    float average;
    } cricket;
    cricket arr[5];
    for(int i=0; i<5; i++){
        scanf("%s",arr[i].name);
        scanf("%d",&arr[i].age);
        scanf("%d",&arr[i].matches);
        scanf("%f",&arr[i].average);
    }
    for(int i=0; i<5; i++){
        printf(" name of %s\n",arr[i].name);
         printf(" age of %d\n",arr[i].age);
      printf(" match of %d\n",arr[i].matches);
       printf(" average of %f\n",arr[i].average);
          printf("\n");
    }
 

    return 0;
}