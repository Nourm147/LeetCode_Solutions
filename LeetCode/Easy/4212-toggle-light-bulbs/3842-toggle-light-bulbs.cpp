class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> active(101, false);
        for(int val : bulbs)
            active[val] = !active[val];

        vector<int> result;
        for(int i = 1; i <= 100; i++)
        {
            if(active[i])
                result.push_back(i);
        }

        return result;
    }
};