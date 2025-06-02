#include "ListGraph.h"
#include <vector>

ListGraph::ListGraph(int verticesCount) : adjLists(verticesCount) {}

ListGraph::ListGraph(const IGraph& other) : adjLists(other.VerticesCount()) {
	for (int i = 0; i < other.VerticesCount(); ++i) {
		auto next = other.GetNextVertices(i);
		for (int to : next) {
			AddEdge(i, to);
		}
	}
}

void ListGraph::AddEdge(int from, int to) {
	if (from >= 0 && from < VerticesCount() && to >= 0 && to < VerticesCount()) {
		adjLists[from].push_back(to);
	}
}

int ListGraph::VerticesCount() const {
	return adjLists.size();
}

std::vector<int> ListGraph::GetNextVertices(int vertex) const {
	if (vertex >= 0 && vertex < VerticesCount()) {
		return adjLists[vertex];
	}
	return std::vector<int>();
}

std::vector<int> ListGraph::GetPrevVertices(int vertex) const {
	std::vector<int> prev;
	if (vertex >= 0 && vertex < VerticesCount()) {
		for (int i = 0; i < VerticesCount(); ++i) {
			for (int to : adjLists[i]) {
				if (to == vertex) {
					prev.push_back(i);
				}
			}
		}
	}
	return prev;
}