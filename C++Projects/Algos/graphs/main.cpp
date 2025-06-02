/*
Дан базовый интерфейс для представления ориентированного графа:
struct IGraph {
virtual ~IGraph() {}

	// Добавление ребра от from к to.
virtual void AddEdge(int from, int to) = 0;

	virtual int VerticesCount() const  = 0;

virtual std::vector<int> GetNextVertices(int vertex) const = 0;
virtual std::vector<int> GetPrevVertices(int vertex) const = 0;
};

Необходимо написать несколько реализаций интерфейса:
ListGraph, хранящий граф в виде массива списков смежности,
MatrixGraph, хранящий граф в виде матрицы смежности,
SetGraph, хранящий граф в виде массива хэш-таблиц/сбалансированных деревьев поиска,
ArcGraph, хранящий граф в виде одного массива пар {from, to}.
Также необходимо реализовать конструктор, принимающий const IGraph&. Такой конструктор должен скопировать переданный граф в создаваемый объект.
Для каждого класса создавайте отдельные h и cpp файлы.
Число вершин графа задается в конструкторе каждой реализации.

*/

#include "IGraph.h"
#include "ListGraph.h"
#include "MatrixGraph.h"
#include "SetGraph.h"
#include "ArcGraph.h"

int main() {
    IGraph* g = new ListGraph(5);
    g->AddEdge(0, 1);
    g->AddEdge(0, 2);
    g->AddEdge(1, 2);


    IGraph* matrixG = new MatrixGraph(*g);
    IGraph* setG = new SetGraph(*g);
    IGraph* arcG = new ArcGraph(*g);
 
    matrixG->AddEdge(1, 3);
    setG->AddEdge(2, 4);
    arcG->AddEdge(3, 1);


    delete g;
    delete matrixG;
    delete setG;
    delete arcG;

    return 0;
}