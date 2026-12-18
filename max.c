#include<stdio.h>
int findMaxConsecutiveones(int *nums,int numssize){
    int max=0;
    int count=0;
    for(int i=0;i<numssize;i++){
    if(*(nums+i)==1){
        count++;
    
    if(max<count){
        max=count;
    }
    }
else{
    count=0;
}
}
return max;
}
int main(){
    int arr[]={1,1,1,1,0,1};
    int result=findMaxConsecutiveones(&arr[0],6);
    printf("%d",result);
}
