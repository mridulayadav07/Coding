#include <stdio.h>
#include <stdlib.h>

#define MAX 100
#define INF 1000000000

int main(void) {
    int n, m;
    int dist[MAX][MAX];

    printf("Enter number of vertices (max %d): ", MAX);
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX) return 1;

    printf("Enter number of edges: ");
    if (scanf("%d", &m) != 1 || m < 0) return 1;

    /* initialize distance matrix */
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) dist[i][j] = 0;
            else dist[i][j] = INF;
        }
    }

    /* read edges (directed). use 0-based vertex indices */
    printf("Enter edges (u v w) one per line (0-based indices):\n");
    for (int e = 0; e < m; e++) {
        int u, v, w;
        if (scanf("%d %d %d", &u, &v, &w) != 3) return 1;
        if (u >= 0 && u < n && v >= 0 && v < n) dist[u][v] = w;
    }

    /* Floyd–Warshall */
    for (int k = 0; k < n; k++) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (dist[i][k] < INF && dist[k][j] < INF) {
                    int via = dist[i][k] + dist[k][j];
                    if (via < dist[i][j]) dist[i][j] = via;
                }
            }
        }
    }

    /* print shortest path matrix */
    printf("Shortest path matrix (INF = no path):\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (dist[i][j] >= INF) printf("INF ");
            else printf("%d ", dist[i][j]);
        }
        printf("\n");
    }

    return 0;
}
#include <stdio.h>
#include <stdlib.h>

#define MAX 100
#define INF 1000000000

int main(void) {
    int n, m;
    int dist[MAX][MAX];

    printf("Enter number of vertices (max %d): ", MAX);
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX) return 1;

    printf("Enter number of edges: ");
    if (scanf("%d", &m) != 1 || m < 0) return 1;

    /* initialize distance matrix */
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) dist[i][j] = 0;
            else dist[i][j] = INF;
        }
    }

    /* read edges (directed). use 0-based vertex indices */
    printf("Enter edges (u v w) one per line (0-based indices):\n");
    for (int e = 0; e < m; e++) {
        int u, v, w;
        if (scanf("%d %d %d", &u, &v, &w) != 3) return 1;
        if (u >= 0 && u < n && v >= 0 && v < n) dist[u][v] = w;
    }

    /* Floyd–Warshall */
    for (int k = 0; k < n; k++) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (dist[i][k] < INF && dist[k][j] < INF) {
                    int via = dist[i][k] + dist[k][j];
                    if (via < dist[i][j]) dist[i][j] = via;
                }
            }
        }
    }

    /* print shortest path matrix */
    printf("Shortest path matrix (INF = no path):\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (dist[i][j] >= INF) printf("INF ");
            else printf("%d ", dist[i][j]);
        }
        printf("\n");
    }

    return 0;
}