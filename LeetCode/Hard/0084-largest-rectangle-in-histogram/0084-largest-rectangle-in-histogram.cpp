class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> s;
        heights.push_back(0);
        int mx = heights[0];
        int n = heights.size();
        for(int i = 0; i < n; i++)
        {
            if(!s.empty())
            {
                while(!s.empty() && heights[i] < heights[s.top()])
                {
                    int top = s.top();
                    s.pop();
                    int prv = s.empty() ? -1 : s.top();
                    mx = max(mx, heights[top] * (i - prv - 1));
                }
            }
            s.push(i);
        }

        return mx;
    }
};