#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{

    int i_array[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    srand(time(NULL));

    for (int i = 0; i < ( 3 * 10); i+=1)
    {
        int a = rand() % 10;
        int b = rand() % 10;

        //i_array[a] = (i_array[a] + i_array[b]) - (i_array[b] = i_array[a]);

        int temp = i_array[a];
        i_array[a] = i_array[b];
        i_array[b] = temp;
    }

    for(int i = 0; i < 10; i+=1)
    {
        printf("%d ",i_array[i]);
    }

    return (0);
}