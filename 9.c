//9. Find Highest and Lowest Weight Edge in a Graph
#include <stdio.h>

int main() {
    int n, graph[20][20];
    int min = 9999, max = -1;
    int minU, minV, maxU, maxV;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {

            if (graph[i][j] != 0) {

                if (graph[i][j] < min) {
                    min = graph[i][j];
                    minU = i;
                    minV = j;
                }

                if (graph[i][j] > max) {
                    max = graph[i][j];
                    maxU = i;
                    maxV = j;
                }
            }
        }
    }

    if (max == -1) {
        printf("No edges found\n");
    } else {
        printf("Lowest edge weight = %d (%d-%d)\n",
               min, minU, minV);

        printf("Highest edge weight = %d (%d-%d)\n",
               max, maxU, maxV);
    }

    return 0;
}
