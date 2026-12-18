#include<stdio.h>
#include<stdlib.h>
int main(){
    int *ptr;
    int n;
    scanf("%d",&n);
    ptr=malloc(sizeof(int));
    if(ptr==NULL){
        printf("Memory not allocated");
        return 0;
    }
    for (int i=0;i<4;i++)
    {scanf("%d",ptr+i);
        /* code */
    }
    for(int i=0;i<4;i++){
        printf("%d ",*(ptr+i));
    }
   free(ptr);
   ptr=NULL; 
}