#include "experiments/dsa/graph/topological_sort.hpp"
#include <gtest/gtest.h>

TEST(KhanTopologicalSortTest, test14VertexDAG)
{
    // given
    using dsa::graph::addDirectedEdge;

    const int nodes = 14;
    std::vector<std::vector<size_t>> graph(nodes);
    addDirectedEdge(graph, 0, 2);
    addDirectedEdge(graph, 0, 3);
    addDirectedEdge(graph, 0, 6);
    addDirectedEdge(graph, 1, 4);
    addDirectedEdge(graph, 2, 6);
    addDirectedEdge(graph, 3, 1);
    addDirectedEdge(graph, 3, 4);
    addDirectedEdge(graph, 4, 5);
    addDirectedEdge(graph, 4, 8);
    addDirectedEdge(graph, 6, 7);
    addDirectedEdge(graph, 6, 11);
    addDirectedEdge(graph, 7, 4);
    addDirectedEdge(graph, 7, 12);
    addDirectedEdge(graph, 9, 2);
    addDirectedEdge(graph, 9, 10);
    addDirectedEdge(graph, 10, 6);
    addDirectedEdge(graph, 11, 12);
    addDirectedEdge(graph, 12, 8);
    // when
    const std::vector<size_t> topologicalOrder = dsa::graph::topologicalOrderKahn(graph);
    // then
    const std::vector<size_t> expectedOrdering = {0, 9, 13, 3, 2, 10, 1, 6, 7, 11, 4, 12, 5, 8};
    EXPECT_EQ(expectedOrdering, topologicalOrder);
}
