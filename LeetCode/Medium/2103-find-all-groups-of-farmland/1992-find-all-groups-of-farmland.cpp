class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> result;
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(land[i][j] == 1)
                {
                    int indx = i, indy = j;
                    for(indx = i; indx < m && land[indx][j]; indx++)
                    {
                        for(indy = j; indy < n && land[indx][indy]; indy++)
                            land[indx][indy] = 0;
                    }
                    result.push_back({i, j, indx - 1, indy - 1});
                }
            }
        }

        return result;
    }
};