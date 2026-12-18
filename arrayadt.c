#include<stdio.h>
#include<conio.h>

void main()
{
    int arr[100], n, choice, pos, value, i;
    clrscr();

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    
    do
    {
        printf("\n--- ARRAY OPERATIONS ---\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if(choice == 1)
        {
            printf("Enter position to insert (0-based): ");
            scanf("%d", &pos);
            printf("Enter value: ");
            scanf("%d", &value);

            for(i = n; i > pos; i--)
            {
                arr[i] = arr[i - 1];
            }
            arr[pos] = value;
            n++;
            printf("Inserted!\n");
        }
        else if(choice == 2)
        {
            printf("Enter position to delete (0-based): ");
            scanf("%d", &pos);

            for(i = pos; i < n - 1; i++)
            {
                arr[i] = arr[i + 1];
            }
            n--;
            printf("Deleted!\n");
        }
        else if(choice == 3)
        {
            printf("Array: ");
            for(i = 0; i < n; i++)
            {
                printf("%d ", arr[i]);
            }
            printf("\n");
        }
        else if(choice == 4)
        {
            printf("Exiting...\n");
        }
        else
        {
            printf("Invalid choice!\n");
        }
    } while(choice != 4);

    getch();
}

