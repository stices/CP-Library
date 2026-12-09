//first
vector<int> d(n, INF);
d[s] = 0;
deque<int> q;
q.push_back(s);
while (!q.empty()) {
    int v = q.front();
    q0.pop_front();
    for (auto edge : adj[v]) {
        int u = edge.first;
        int w = edge.second;
        if (d[v] + w < d[u]) {
            d[u] = d[v] + w;
            if (w == 0)
                q.push_front(u);
            else
                q.push_back(u);
        }
    }
}



//second
vector<int> d(n, INF);
d[s] = 0;
vector<int> q0, q1;
q0.push_back(s);
while (!q0.empty()) {
    int v = q0.back();
    q0.pop_back();
    for (auto edge : adj[v]) {
        int u = edge.first;
        int w = edge.second;
        if (d[v] + w < d[u]) {
            d[u] = d[v] + w;
            if (w == 0)
                q0.push_back(u);
            else
                q1.push_back(u);
        }
    }
    if (q0.empty())
        swap(q0, q1);
}

