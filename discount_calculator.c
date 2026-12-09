#include<stdio.h>
int main(){
    float sample,result,discount;
    scanf("%f",&sample);
    if(sample<1000){
        discount=sample*0;
        }
    else if(sample>=1000 && sample<4999){
        discount=sample*0.50;
    }
    else if(sample>5000 && sample<9999){
        discount=sample*0.10;
    }
    else{
        discount=sample*0.20;
    }
    
    result=sample-discount;
    printf("shopping amount is %.2f\n",sample);
    printf("discount is %.2f\n",discount);
    printf("total is %.2f\n",result);
    return 0;
}