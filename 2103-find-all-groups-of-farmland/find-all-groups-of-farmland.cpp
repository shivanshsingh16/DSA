class Solution {
public:
vector<vector<int>> dir = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
vector<vector<int>> answer;
void dfs(vector<vector<int>> &land, int i, int j, int n, int m, int &max_row, int &max_col)
{
    if (i < 0 || j < 0 || i >= n || j >= m || land[i][j] == 0)
    {
        return;
    }
    max_row = max(max_row, i);
    max_col = max(max_col, j);
    land[i][j] = 0;
    for (auto &it : dir)
    {
        dfs(land, i + it[0], j + it[1], n, m, max_row, max_col);
    }
}
vector<vector<int>> findFarmland(vector<vector<int>> &land)
{
    int n = land.size();
    int m = land[0].size();
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (land[i][j] == 1)
            {
                int max_row = -1;
                int max_col = -1;
                    dfs(land, i, j, n, m, max_row, max_col);
                    answer.push_back({i, j, max_row, max_col});
            }
        }
    }
    return answer;
}
};