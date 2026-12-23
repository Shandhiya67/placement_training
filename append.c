#include <stdio.h>
int main()
{
    FILE *ptr;
    ptr = fopen("C:\\Users\\student\\OneDrive\\Desktop\\ngp.txt", "a");
    if (ptr == NULL)
    {
        printf("Error in opening file");
        return 0;
    }
    fprintf(ptr, "\n Information services company size 11-50 employee headquaters noida,uttarpradesh type privately held founded");
    fclose(ptr);
    printf("confirmed!");
}