#include <stdio.h>

int main() {
    int n,rev,temp,rem;
    scanf("%d",&n);
    n++;
    while(1){
        temp=n;
        rev=0;
while(temp>0){
       rem=temp%10;
        rev=rev*10+rem;
        temp=temp/10;}
        if(rev==n){
        printf("%d",n);
        break;
}
n++;
}
}