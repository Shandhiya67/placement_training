#include<stdio.h>
int main(){
    int result=remove("C:\\Users\\student\\OneDrive\\Desktop\\ngp.txt");
    if(result==0){
        printf("file deleted successfuly");
    }
    else{
        printf("error");
    }}