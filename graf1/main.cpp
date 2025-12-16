#include <iostream>
#include <fstream>

using namespace std;


void depth_first_search(int v, int graph[100][100], bool visited[100], int N);

int main() {
	int graph[100][100];
	int N;
	bool visited[100] = { false };
	fstream fin("input.txt");
	
	fin >> N;

	

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N; j++) {
			fin >> graph[i][j];
		}
	}

	depth_first_search(0, graph, visited, N);
	return 0;
}

void depth_first_search(int v, int graph[100][100], bool visited[100], int N) {
	visited[v] = true;
	cout << v + 1 << " ";

	for (int i = 0; i < N; i++) {
		if (graph[v][i] == 1 && !visited[i]) {
			depth_first_search(i, graph, visited, N);
		}
	}
}
