#include <stdio.h>
#include <stdbool.h>

#define V 11
#define E 13

const char *cityName[V + 1] = {
    "", "Ha Noi", "Bac Ninh", "Bac Giang", "Uong Bi", "Hai Phong",
    "Hai Duong", "Hung Yen", "Phu Ly", "Hoa Binh", "Son Tay", "Thai Nguyen"
};
typedef struct {
    int items[V + 1];
    int front;
    int rear;
} Queue;

void initQueue(Queue *q) {
    q->front = 0;
    q->rear = 0;
}

bool isEmpty(Queue *q) {
    return q->front == q->rear;
}

void enqueue(Queue *q, int value) {
    q->items[q->rear++] = value;
}

int dequeue(Queue *q) {
    return q->items[q->front++];
}

void bfs(int adjMatrix[V + 1][V + 1], int start) {
    bool visited[V + 1] = {false};
    Queue q;
    initQueue(&q);

    visited[start] = true;
    enqueue(&q, start);

    printf("Thu tu duyet BFS bat dau tu %s (dinh %d):\n", cityName[start], start);

    while (!isEmpty(&q)) {
        int u = dequeue(&q);
        printf("%d (%s)", u, cityName[u]);

        for (int v = 1; v <= V; v++) {
            if (adjMatrix[u][v] == 1 && !visited[v]) {
                visited[v] = true;
                enqueue(&q, v);
            }
        }

        if (!isEmpty(&q)) {
            printf(" -> ");
        }
    }
    printf("\n");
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
        int u = edges[i][0];
        int v = edges[i][1];
        adjMatrix[u][v] = 1;
        adjMatrix[v][u] = 1;
    }
    bfs(adjMatrix, 1);

    return 0;
}