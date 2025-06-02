#include "ArcGraph.h"
#include <vector>

ArcGraph::ArcGraph(int verticesCount) : verticesCount(verticesCount) {}

ArcGraph::ArcGraph(const IGraph& other) : verticesCount(other.VerticesCount()) {
	for (int i = 0; i < other.VerticesCount(); ++i) {
		auto next = other.GetNextVertices(i);
		for (int to : next) {
			AddEdge(i, to);
		}
	}
}

void ArcGraph::AddEdge(int from, int to) {
	if (from >= 0 && from < verticesCount && to >= 0 && to < verticesCount) {
		edges.emplace_back(from, to);
	}
}

int ArcGraph::VerticesCount() const {
	return verticesCount;
}

std::vector<int> ArcGraph::GetNextVertices(int vertex) const {
	std::vector<int> next;
	if (vertex >= 0 && vertex < verticesCount) {
		for (const auto& edge : edges) {
			if (edge.from == vertex) {
				next.push_back(edge.to);
			}
		}
	}
	return next;
}

std::vector<int> ArcGraph::GetPrevVertices(int vertex) const {
	std::vector<int> prev;
	if (vertex >= 0 && vertex < verticesCount) {
		for (const auto& edge : edges) {
			if (edge.to == vertex) {
				prev.push_back(edge.from);
			}
		}
	}
	return prev;
}