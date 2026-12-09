#include<stdio.h>
int main(){
    float a,b,c;
    scanf("%f %f %f",&a,&b,&c);
    if(a>b){
        if(a>c){
            printf("a is greatest");
        }
        else{
            printf("c isgeatest");
        }
    }
        
    else{
        if(b>c){
            printf(" b is greatest");
        }
        else{
            printf("cis greatest");
        }
      }
    }