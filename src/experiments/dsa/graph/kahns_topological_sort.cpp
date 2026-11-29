#include "topological_sort.hpp"
#include <queue>

namespace dsa::graph {
std::vector<size_t> topologicalOrderKahn(std::vector<std::vector<size_t>>& acyclicGraph)
{
    const size_t nodes = acyclicGraph.size();
    std::vector<bool> visited(nodes, false);
    std::vector<size_t> inDegree(nodes, 0);
    for (size_t i = 0; i < nodes; i++) {
        for (size_t j : acyclicGraph[i]) {
            inDegree[j]++;
        }
    }
    std::queue<size_t> loneVertices;
    for (size_t i = 0; i < nodes; i++) {
        if (inDegree[i] == 0) {
            loneVertices.push(i);
            visited[i] = true;
        }
    }
    std::vector<size_t> order(nodes, 0);
    size_t count = 0;
    while (!loneVertices.empty()) {
        const size_t at = loneVertices.front();
        loneVertices.pop();
        order[count++] = at;
        for (size_t to : acyclicGraph[at]) {
            if (!visited[to]) {
                inDegree[to]--;
                if (inDegree[to] == 0) {
                    loneVertices.push(to);
                    visited[to] = true;
                }
            }
        }
    }
    return order;
}
} // namespace dsa::graph
