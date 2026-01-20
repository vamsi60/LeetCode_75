#include <iostream>
#include <vector>

using namespace std;

class Provinces
{
public:
	Provinces(int v) :
		m_vertices(v)
	{
		m_adjList.resize(m_vertices + 1);
	}

	void AddEdge(int v1, int v2)
	{
		m_adjList[v1].push_back(v2);
		m_adjList[v2].push_back(v1);
	}

	void Dfs(int node, vector<int>& visited)
	{
		visited[node] = 1;
		cout << node << "->";
		// traverse all neighbors
		for (auto it : m_adjList[node])
		{
			if (!visited[it])
			{
				Dfs(it, visited);
			}
		}
	}

	void FindProvinces()
	{
		vector<int> visited(m_vertices + 1, 0);
		int provinces = 0;
		for (int i = 1; i <= m_vertices; i++)
		{
			if (!visited[i])
			{
				provinces++;
				Dfs(i, visited);
			}
		}
		cout << "\nTotal no of Provinces = " << provinces << endl;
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
	Provinces province(vertices);

	for (int i = 0; i < edges; i++)
	{
		int v1, v2;
		cout << "Enter vertices to add edge\n";
		cin >> v1 >> v2;
		province.AddEdge(v1, v2);
	}

	province.FindProvinces();

	return 0;
}