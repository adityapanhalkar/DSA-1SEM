#include<stdio.h>
#include<conio.h>

int graph[20][20], visited[20], queue[20];
int front = 0, rear = 0;

void BFS(int start, int n)
{
    int i, node;

    visited[start] = 1;
    queue[rear++] = start;

    printf("BFS Traversal: ");

    while(front < rear)
    {
        node = queue[front++];
        printf("%d ", node);

        for(i = 1; i <= n; i++)
        {
            if(graph[node][i] == 1 && visited[i] == 0)
            {
                queue[rear++] = i;
                visited[i] = 1;
            }
        }
    }
}

void main()
{
    int n, i, j, start;
    clrscr();

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix (row-wise):\n");
    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    for(i = 1; i <= n; i++)
        visited[i] = 0;

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    BFS(start, n);
    getch();
}
