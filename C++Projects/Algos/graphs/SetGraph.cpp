#include "SetGraph.h"
#include <vector>

SetGraph::SetGraph(int verticesCount) : adjSets(verticesCount) {}

SetGraph::SetGraph(const IGraph& other) : adjSets(other.VerticesCount()) {
	for (int i = 0; i < other.VerticesCount(); ++i) {
		auto next = other.GetNextVertices(i);
		for (int to : next) {
			AddEdge(i, to);
		}
	}
}

void SetGraph::AddEdge(int from, int to) {
	if (from >= 0 && from < VerticesCount() && to >= 0 && to < VerticesCount()) {
		adjSets[from].insert(to);
	}
}

int SetGraph::VerticesCount() const {
	return adjSets.size();
}

std::vector<int> SetGraph::GetNextVertices(int vertex) const {
	if (vertex >= 0 && vertex < VerticesCount()) {
		return std::vector<int>(adjSets[vertex].begin(), adjSets[vertex].end());
	}
	return std::vector<int>();
}

std::vector<int> SetGraph::GetPrevVertices(int vertex) const {
	std::vector<int> prev;
	if (vertex >= 0 && vertex < VerticesCount()) {
		for (int i = 0; i < VerticesCount(); ++i) {
			if (adjSets[i].find(vertex) != adjSets[i].end()) {
				prev.push_back(i);
			}
		}
	}
	return prev;
}