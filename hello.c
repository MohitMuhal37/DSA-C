#include<stdio.h>
int main()
{
    int a[] = {2,45,7,56};
    int target = 9;
    int i = 0, j = 3;
    for(i = 0; i < 4; i++)
    for(j = i+1; j < 3; j++)
    {
        int b = a[i] + a[j];
        if(b == target)
        {
            printf("%d ",b);
        }
    }
    return 0;
}