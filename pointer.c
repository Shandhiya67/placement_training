#include<stdio.h>
int main() {
    int n = 10;
    int *p = &n;
    printf(" %d\n", n);
    printf(" %p\n", p);
    printf("%d\n", *p);
    *p=100;
    printf("%d\n", n);
    int **q= &p;
    printf("%p\n", q);
    printf("%d\n", **q);
    return 0;
}