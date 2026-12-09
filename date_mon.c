#include<stdio.h>
int main(){
    int dd,mm,yyyy,total=0;
    scanf("%d %d %d",&dd,&mm,&yyyy);
    switch(mm-1){
    case 12:total+=31;
    case 11:total+=30;
    case 10:total+=31;
    case 9:total+=30;
    case 8:total+=31;
    case 07:total+=31;
    case 06:total+=31;
    case 05:total+=30;
    case 04:total+=31;
    case 03:total+=28;
    case 02:total+=31;
    case 01:total+=0;
    }
    printf("total days %d",total+dd);
}