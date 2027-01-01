#include <vector>
#include<queue>
using namespace std;
class Solution {
public:
  bool canFinish(int numCourses, vector<vector<int>> &prerequisites) {
    graph.resize(numCourses);
    indegree.resize(numCourses);
    for (auto &edge : prerequisites) {
      graph[edge[1]].push_back(edge[0]);
      indegree[edge[0]]++;
    }
    for (int i = 0; i < numCourses; i++) {
      if (indegree[i] == 0) {
        queue.push(i);
      }
    }
    while (!queue.empty()) {
      int current = queue.front();
      queue.pop();
      for (int neighbor : graph[current]) {
        indegree[neighbor]--;
        if (indegree[neighbor] == 0) {
          queue.push(neighbor);
        }
      }
    }
    for (int i = 0; i < numCourses; i++) {
      if (indegree[i] != 0) {
        return false;
      }
    }
    return true;
  }

private:
  std::vector<std::vector<int>> graph;
  std::vector<int> indegree;
  std::vector<int> visited;
  std::queue<int>queue;
};