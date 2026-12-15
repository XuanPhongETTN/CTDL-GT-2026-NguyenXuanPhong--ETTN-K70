#include <stdio.h>
#include <stdlib.h>

#define V 11
#define E 13

const char *cityName[V + 1] = {
    "", "Ha Noi", "Bac Ninh", "Bac Giang", "Uong Bi", "Hai Phong",
    "Hai Duong", "Hung Yen", "Phu Ly", "Hoa Binh", "Son Tay", "Thai Nguyen"
};

typedef struct Node {
    int vertex;
    struct Node *next;
} Node;

Node* createNode(int v) {
    Node *newNode = (Node*)malloc(sizeof(Node));
    newNode->vertex = v;
    newNode->next = NULL;
    return newNode;
}
void insertSorted(Node **head, int v) {
    Node *newNode = createNode(v);
    if (*head == NULL || (*head)->vertex > v) {
        newNode->next = *head;
        *head = newNode;
        return;
    }

    Node *curr = *head;
    while (curr->next != NULL && curr->next->vertex < v) {
        curr = curr->next;
    }

    if (curr->vertex != v) {
        newNode->next = curr->next;
        curr->next = newNode;
    } else {
        free(newNode);
    }
}

void addEdge(Node *adjList[V + 1], int u, int v) {
    insertSorted(&adjList[u], v);
    insertSorted(&adjList[v], u); // Do thi vo huong
}

void printAdjList(Node *adjList[V + 1]) {
    for (int i = 1; i <= V; i++) {
        printf("Dinh %2d (%-11s): ", i, cityName[i]);
        Node *temp = adjList[i];
        while (temp != NULL) {
            printf("%d -> ", temp->vertex);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

void freeAdjList(Node *adjList[V + 1]) {
    for (int i = 1; i <= V; i++) {
        Node *curr = adjList[i];
        while (curr != NULL) {
            Node *next = curr->next;
            free(curr);
            curr = next;
        }
    }
}

int main() {
    Node *adjList[V + 1] = {NULL};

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
        addEdge(adjList, edges[i][0], edges[i][1]);
    }

    printAdjList(adjList);
    freeAdjList(adjList);
    return 0;
}