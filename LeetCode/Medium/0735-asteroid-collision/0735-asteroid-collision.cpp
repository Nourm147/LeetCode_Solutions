class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> result;
        int n = asteroids.size();
        for(int i = 0; i < n; i++)
        {
            if(result.empty())
            {
                result.push_back(asteroids[i]);
                continue;
            }
 
            bool broken = false;
            while(asteroids[i] < 0 && result.back() > 0)
            {
                if(abs(asteroids[i]) > result.back())
                {
                    result.pop_back();
                }
                else if(abs(asteroids[i]) == result.back())
                {
                    broken = true;
                    result.pop_back();
                    break;
                }
                else
                {
                    broken = true;
                    break;
                }
                if(result.empty())
                {
                    break;
                }
            }
            if(!broken)
                result.push_back(asteroids[i]);
            
        }

        return result;
    }
};