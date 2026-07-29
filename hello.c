#include<stdio.h>
int main()
{
    int a[] = {2,7,10,56};
    int target = 9;
    int i = 0, j = 3;
    while(a[i] < a[j])
    {
        int b = a[i] + a[j];
        if(b == target)
        {
            printf("%d ",b);
            i++;
            j--;
        }
    }
    return 0;
}