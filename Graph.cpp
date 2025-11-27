#include<stdio.h>
#include<stdlib.h>
#include "Queue.h"

void BFS(int G[][7], int start, int n){
	printf("The BFS of the given graph is: ");
	int i = start;
	int visited[7] = {0};
	printf("%d ", i);
	visited[i] = 1;
	struct Node *q =NULL;
	enqueue(&q, i);
	while(!isempty(&q)){
		int u = dequeue(&q);
		for(int v = 1; v <=n; v++){
			if(G[u][v] ==1 && visited[v]==0){
				printf("%d ", v);
				enqueue(&q, v);
				visited[v]=1;
			}
		}
	}
	
}

void DFS(int G[][7], int start, int n){
	static int visited[7] ={0};

	if(visited[start]==0){
		visited[start] = 1;
		printf("%d ", start);
	
		for(int i = 1; i<=n; i++){
			if(G[start][i]==1 && visited[i]==0){
				DFS(G, i, n);
			}
		}
	}
}

int main(){
	int G[][7] = {{0,0,0,0,0,0,0},
				{0,0,1,1,0,0,0},
				{0,1,0,0,1,0,0},
				{0,1,0,0,1,0,0},
				{0,0,1,1,0,1,1},
				{0,0,0,0,1,0,0},
				{0,0,0,0,1,0,0}};
	DFS(G, 1, 6);
}

