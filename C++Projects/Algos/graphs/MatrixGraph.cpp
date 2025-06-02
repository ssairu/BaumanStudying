#include "MatrixGraph.h"
#include <vector>

MatrixGraph::MatrixGraph(int verticesCount)
	: adjMatrix(verticesCount, std::vector<bool>(verticesCount, false)) {}

MatrixGraph::MatrixGraph(const IGraph& other)
	: adjMatrix(other.VerticesCount(), std::vector<bool>(other.VerticesCount(), false)) {
	for (int i = 0; i < other.VerticesCount(); ++i) {
		std::vector<int> next = other.GetNextVertices(i);
		for (int to : next) {
			AddEdge(i, to);
		}
	}
}

void MatrixGraph::AddEdge(int from, int to) {
	if (from >= 0 && from < VerticesCount() && to >= 0 && to < VerticesCount()) {
		adjMatrix[from][to] = true;
	}
}

int MatrixGraph::VerticesCount() const {
	return adjMatrix.size();
}

std::vector<int> MatrixGraph::GetNextVertices(int vertex) const {
	std::vector<int> next;
	if (vertex >= 0 && vertex < VerticesCount()) {
		for (int i = 0; i < VerticesCount(); ++i) {
			if (adjMatrix[vertex][i]) {
				next.push_back(i);
			}
		}
	}
	return next;
}

std::vector<int> MatrixGraph::GetPrevVertices(int vertex) const {
	std::vector<int> prev;
	if (vertex >= 0 && vertex < VerticesCount()) {
		for (int i = 0; i < VerticesCount(); ++i) {
			if (adjMatrix[i][vertex]) {
				prev.push_back(i);
			}
		}
	}
	return prev;
}