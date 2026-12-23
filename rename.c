#include<stdio.h>
int main(){
    int result=rename("C:\\Users\\student\\OneDrive\\Desktop\\data.txt","C:\\Users\\student\\OneDrive\\Desktop\\student.txt");
    if(result==0){
        printf("file renamed succesfully");
    }
    else{
        printf("file renaming fail");
    }
}