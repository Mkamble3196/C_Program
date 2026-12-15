#include<stdio.h>

#define ELE 10
#define START 0


void print_arr(int *arr, char *msg)
{
    printf("%s\n", msg);

    for(int i = 0; i < ELE; i++)
    {
        printf("%d ", arr[i]);

    }
    printf("\n");
}

void reverse(int *arr, int start, int end)
{
    for(start; start < end; start++, end--)
    {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end]  = temp;
    }
}

int main(void)
{
    int arr[ELE];

    int i = 0;
    int k = 0;
    int n = 0;

    printf("Enter[%d] elements of array:-",ELE);
    for(i = 0 ; i < ELE; i++)
    scanf("%d", &arr[i]);

    print_arr(arr, "First Time:-");

    n = ELE - 1;
    reverse(arr, START, n);
    
    printf("Enter K value to shift elements:- ");
    scanf("%d", &k);

    k = ((k % ELE) + ELE) % ELE; // Normalize k
   
    reverse(arr, START, k - 1); // Shift k th elements
    
    reverse(arr, k, n); // shifting remaining elements
    print_arr(arr, "After kth element Shift");
    return(0);
}