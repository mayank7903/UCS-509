//10. Find Vertex Having Highest and Lowest Degree
#include <stdio.h>

int main() {
    int n, graph[20][20];
    int degree[20] = {0};
    int min, max, minVertex, maxVertex;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
            degree[i] += graph[i][j];
        }
    }

    min = max = degree[0];
    minVertex = maxVertex = 0;

    for (int i = 1; i < n; i++) {
        if (degree[i] < min) {
            min = degree[i];
            minVertex = i;
        }

        if (degree[i] > max) {
            max = degree[i];
            maxVertex = i;
        }
    }

    printf("Highest degree vertex = %d\n", maxVertex);
    printf("Highest degree = %d\n", max);

    printf("Lowest degree vertex = %d\n", minVertex);
    printf("Lowest degree = %d\n", min);

    return 0;
}
