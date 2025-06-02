#include "IGraph.h"
#include <vector>

class ArcGraph : public IGraph {
public:
	explicit ArcGraph(int verticesCount);
	explicit ArcGraph(const IGraph& other);

	void AddEdge(int from, int to) override;
	int VerticesCount() const override;
	std::vector<int> GetNextVertices(int vertex) const override;
	std::vector<int> GetPrevVertices(int vertex) const override;

private:
	struct Edge {
		int from, to;
		Edge(int f, int t) : from(f), to(t) {}
	};
	std::vector<Edge> edges;
	int verticesCount;
};