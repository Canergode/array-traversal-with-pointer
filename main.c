#include <stdio.h>
#include <stdlib.h>

int main()
{
    int array[100];
    int i;
    int *pt;

    // Initialize all elements to 0 using pointer
    for(pt=array;pt<array+100;pt++)
    {
        printf("%d\n",*pt);
    }
    /*Index-based version (commented out);
    for(i=0;i<100;i++)
    {
        array[i]=0;
    }
    for(i=0;i<100;i++)
    {
        printf("%d\n",array[i]);
    }*/
    return 0;
}
