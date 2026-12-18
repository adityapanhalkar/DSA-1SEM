#include<stdio.h>
#include<conio.h>

#define MAX 100

int linearSearch(int arr[], int n, int key)
{
    int i;
    for(i = 0; i < n; i++)
    {
        if(arr[i] == key)
            return i;
    }
    return -1;
}

int binarySearch(int arr[], int n, int key)
{
    int low = 0, high = n - 1, mid;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(arr[mid] == key)
            return mid;
        else if(arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    return -1;
}

void main()
{
    int n, i, key, result;
    int arr[MAX];

    clrscr();
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements (for binary search, enter in sorted order):\n");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    result = linearSearch(arr, n, key);
    if(result != -1)
        printf("Linear Search: Element found at index %d\n", result);
    else
        printf("Linear Search: Element not found\n");

    result = binarySearch(arr, n, key);
    if(result != -1)
        printf("Binary Search: Element found at index %d\n", result);
    else
        printf("Binary Search: Element not found\n");

    getch();
}
