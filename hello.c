#include<stdio.h>
int main()
{
    int a[] = {2,10,45,7};
    int target = 9;
    for(int i=0,j=3; i < 4; i++,j--)
    {
        int b = a[i] + a[j];
        if(b == target)
        {
            printf("%d ",b);
        }
    }
    return 0;
}