#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\OneDrive\\Desktop\\ngp.txt", "a");
    if (ptr == NULL)
    {
        printf("Error in opening file");
        return 0;
    }
    fputs("hello sandhiya\n",ptr);
    fputs("hello bro\n",ptr);
    fputs("hello sis\n",ptr);

    printf("confirmed!");
}