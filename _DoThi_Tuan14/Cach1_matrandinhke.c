#include <stdio.h>

#define V 11
#define E 13

const char *cityName[V + 1] = {
    "", "Ha Noi", "Bac Ninh", "Bac Giang", "Uong Bi", "Hai Phong",
    "Hai Duong", "Hung Yen", "Phu Ly", "Hoa Binh", "Son Tay", "Thai Nguyen"
};

void addEdge(int adjMatrix[V + 1][V + 1], int u, int v) {
    adjMatrix[u][v] = 1;
    adjMatrix[v][u] = 1; 
}

void printMatrix(int adjMatrix[V + 1][V + 1]) {
    for (int j = 1; j <= V; j++) {
        printf("%3d", j);
    }
    printf("\n   ----------------------------------\n");

    for (int i = 1; i <= V; i++) {
        printf("%2d |", i);
        for (int j = 1; j <= V; j++) {
            printf("%3d", adjMatrix[i][j]);
        }
        printf("   (%s)\n", cityName[i]);
    }
}

int main() {
    int adjMatrix[V + 1][V + 1] = {0};

    int edges[E][2] = {
        {1, 6},  
        {6, 7},  
        {7, 8},  
        {1, 8},  
        {1, 9},  
        {1, 10}, 
        {1, 11}, 
        {1, 2},  
        {2, 3},  
        {3, 4},  
        {2, 4},  
        {4, 5},  
        {5, 6}   
    };

    for (int i = 0; i < E; i++) {
        addEdge(adjMatrix, edges[i][0], edges[i][1]);
    }

    printMatrix(adjMatrix);
    return 0;
}