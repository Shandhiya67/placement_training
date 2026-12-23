#include<stdio.h>
void print(int n){
 if(n==0)
 return;
 printf("* ");
 print(n-1);
}
    
    void printstar(int n,int star){
    if(n==0)
    return;
    print(star);
    printf("\n");
    printstar(n-1,star+1);
}

int main(){
    int n,i;
    scanf("%d",&n);
    printstar(n,1);
}