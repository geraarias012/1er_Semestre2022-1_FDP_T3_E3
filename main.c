#include <stdio.h>
#include <stdlib.h>

int main()
{
    srand(time(NULL));
    int arreglo[5], i, j, a;
    for(i=0;i<5;i++)
    {
        arreglo[i]=rand()%20;
    }
    printf("Los valores del arreglo son:\n");
    for(i=0;i<5;i++)
    {
        printf("%d\n", arreglo[i]);
    }
    printf("\nLos valores del arreglo ordenados de manera ascendente son:\n");
    for(i=0;i<5;i++)
        for(j=0;j<5;j++)
            if(arreglo[j]> arreglo[j+1])
            {
                a=arreglo[j+1];
                arreglo[j+1]= arreglo[j];
                arreglo[j]=a;
            }
    for(i=0;i<5;i++)
    {
        printf("%d\n", arreglo[i]);
    }
    return 0;
}
