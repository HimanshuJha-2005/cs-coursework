#include <stdio.h>
#include <stdlib.h>



// Structure to represent a node in adjacency list
struct AdjListNode {
int dest;
struct AdjListNode* next;
};



// Structure to represent an adjacency list
struct AdjList {
struct AdjListNode* head;
};



// Structure to represent a graph
struct Graph {
int V; // Number of vertices
struct AdjList* array;
};



// Function to create a new adjacency list node
struct AdjListNode* newAdjListNode(int dest) {
struct AdjListNode* newNode = (struct AdjListNode*)malloc(sizeof(struct AdjListNode));
newNode->dest = dest;
newNode->next = NULL;
return newNode;
}



// Function to create a graph with 'V' vertices
struct Graph* createGraph(int V) {
struct Graph* graph = (struct Graph*)malloc(sizeof(struct Graph));
graph->V = V;



// Create an array of adjacency lists. Size of the array is V.
graph->array = (struct AdjList*)malloc(V * sizeof(struct AdjList));



// Initialize each adjacency list as empty by making head as NULL
for (int i = 0; i < V; ++i) {
graph->array[i].head = NULL;
}



return graph;
}



// Function to add an edge to an undirected graph
void addEdge(struct Graph* graph, int src, int dest) {
// Add an edge from src to dest
struct AdjListNode* newNode = newAdjListNode(dest);
newNode->next = graph->array[src].head;
graph->array[src].head = newNode;



// Since graph is undirected, add an edge from dest to src also
newNode = newAdjListNode(src);
newNode->next = graph->array[dest].head;
graph->array[dest].head = newNode;
}



// Function to print the adjacency list representation of the graph
void printGraph(struct Graph* graph) {
for (int v = 0; v < graph->V; ++v) {
struct AdjListNode* pCrawl = graph->array[v].head;
printf("\n Adjacency list of vertex %d\n head ", v);
while (pCrawl) {
printf("-> %d", pCrawl->dest);
pCrawl = pCrawl->next;
}
printf("\n");
}
}



// Function to perform Breadth First Traversal (BFS) of the graph
void BFS(struct Graph* graph, int startVertex) {
// Create a boolean array to mark visited vertices
int* visited = (int*)malloc(graph->V * sizeof(int));
for (int i = 0; i < graph->V; i++) {
visited[i] = 0;
}



// Create a queue for BFS
int* queue = (int*)malloc(graph->V * sizeof(int));
int front = 0, rear = 0;



// Mark the current node as visited and enqueue it
visited[startVertex] = 1;
queue[rear++] = startVertex;



printf("Breadth First Traversal starting from vertex %d: ", startVertex);



while (front != rear) {
// Dequeue a vertex from queue and print it
int vertex = queue[front++];
printf("%d ", vertex);



// Get all adjacent vertices of the dequeued vertex
struct AdjListNode* pCrawl = graph->array[vertex].head;
while (pCrawl) {
int adjVertex = pCrawl->dest;
// If an adjacent vertex has not been visited, mark it visited and enqueue it
if (!visited[adjVertex]) {
visited[adjVertex] = 1;
queue[rear++] = adjVertex;
}
pCrawl = pCrawl->next;
}
}



printf("\n");
free(visited);
free(queue);
}



// Function to perform Depth First Traversal (DFS) of the graph
void DFSUtil(struct Graph* graph, int vertex, int* visited) {
// Mark the current node as visited and print it
visited[vertex] = 1;
printf("%d ", vertex);



// Recur for all the vertices adjacent to this vertex
struct AdjListNode* pCrawl = graph->array[vertex].head;
while (pCrawl) {
int adjVertex = pCrawl->dest;
if (!visited[adjVertex]) {
DFSUtil(graph, adjVertex, visited);
}
pCrawl = pCrawl->next;
}
}



void DFS(struct Graph* graph, int startVertex) {
// Create a boolean array to mark visited vertices
int* visited = (int*)malloc(graph->V * sizeof(int));
for (int i = 0; i < graph->V; i++) {
visited[i] = 0;
}



printf("Depth First Traversal starting from vertex %d: ", startVertex);
DFSUtil(graph, startVertex, visited);
printf("\n");
free(visited);
}



// Main function
int main() {
int V = 5;
struct Graph* graph = createGraph(V);
addEdge(graph, 0, 1);
addEdge(graph, 0, 2);
addEdge(graph, 1, 2);
addEdge(graph, 1, 3);
addEdge(graph, 2, 3);
addEdge(graph, 3, 4);



printf("Adjacency list representation of the graph:\n");
printGraph(graph);



BFS(graph, 0);
DFS(graph, 0);



return 0;
}