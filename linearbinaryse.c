#include<stdio.h>
#include<conio.h>

void main()
{
    int a[100], n, i, key;
    int linear = -1;
    int low, high, mid;
    int binary = -1;

    clrscr();

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements in sorted order:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    /* Linear Search */
    for(i = 0; i < n; i++)
    {
        if(a[i] == key)
        {
            linear = i;
            break;
        }
    }

    /* Binary Search (Iterative) */
    low = 0;
    high = n - 1;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(a[mid] == key)
        {
            binary = mid;
            break;
        }
        else if(key < a[mid])
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }

    /* Display Results */
    printf("\n--- Linear Search ---\n");

    if(linear != -1)
        printf("Element found at position %d", linear + 1);
    else
        printf("Element not found");

    printf("\n\n--- Binary Search ---\n");

    if(binary != -1)
        printf("Element found at position %d", binary + 1);
    else
        printf("Element not found");

    getch();
}
