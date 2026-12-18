#include <stdio.h>
#include <stdbool.h>
int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int key;
    bool found = false;
    scanf("%d", &key);
    for (int i = 0; i < n; i++)
    {
        if (a[i] == key)
        {
            found = true;
            break;
        }
    }
    if (found)
    {
        printf("found");
    }
    else
    {
        printf("not found");
    }
}