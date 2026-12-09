#include<stdio.h>
int main(){
    float marks1,marks2;
    printf("Enter your marks: ");
    scanf("%f %f", &marks1,&marks2);
    if(marks1>= 35){
        if(marks2>=35){
        printf("You have passed.");
    }
    else{
        printf("You have failed.");
    }
}
else
{
    printf("youhave failed");
}
    return 0;
}