#include<stdio.h>
int main(){
    float salary,exp,bonus;
    scanf("%f %f",&salary,&exp);
    if(exp>10){
        bonus=salary*0.20;
    }
    else if(exp>5 && exp<=10)
    {
        bonus=salary*0.10;
    }
    else
    {
        bonus=salary*0.50;
    }
    float final_salary=salary+bonus;
    printf("----employee salary details----\n");
    printf("Basic Salary: %.2f\n", salary);
    printf("Experience: %.1f years\n", exp);
    printf("Bonus: %.2f\n", bonus);
    printf("Final Salary: %.2f\n", final_salary);
}