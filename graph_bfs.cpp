#include <iostream>
#include <vector>
#include <queue>

using namespace std;

class BFS
{
public:
	BFS(int v):
		m_vertices(v)
	{
		m_adjList.resize(m_vertices + 1);
	}

	void AddEdge(int v1, int v2)
	{
		m_adjList[v1].push_back(v2);
		m_adjList[v2].push_back(v1);
	}

	void Traverse()
	{
		vector<int> visited(m_vertices + 1, 0);
		visited[1] = 1; // assuming index starts from 1
		queue<int> q;
		q.push(1); // push the starting the node to traverse from

		while (!q.empty())
		{
			int node = q.front();
			q.pop();
			cout << node << "->";
			for (auto it : m_adjList[node])
			{
				if (!visited[it])
				{
					visited[it] = 1;
					q.push(it);
				}
			}
		}
	}
private:
	const int m_vertices;
	vector<vector<int>> m_adjList;
};

int main()
{
	int vertices, edges;
	cout << "Enter No of Vertices and Edges\n";
	cin >> vertices >> edges;
	BFS myBFS(vertices);

	for (int i = 0; i < edges; i++)
	{
		int v1, v2;
		cout << "Enter vertices to add edge\n";
		cin >> v1 >> v2;
		myBFS.AddEdge(v1, v2);
	}

	myBFS.Traverse();

	return 0;
}