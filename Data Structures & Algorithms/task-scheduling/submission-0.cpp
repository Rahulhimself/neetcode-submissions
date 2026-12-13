#include <queue>
#include <utility>
#include <vector>

using namespace std;

class Solution {
public:
    int leastInterval(vector<char>& tasks, int n)
    {
        int freq[26] = {};
        for (char t : tasks) freq[t - 'A']++;

        priority_queue<int> pq;
        
        for (int c : freq)
        {
            if (c > 0) pq.push(c);
        }

        queue<pair<int, int>> wait;
        int time = 0;

        while (!pq.empty() || !wait.empty()) 
        {
            time++;

            if (!pq.empty()) 
            {
                int left = pq.top() - 1;
                pq.pop();
                if (left > 0) wait.push({left, time + n});
            }

            if (!wait.empty() && wait.front().second == time) 
            {
                pq.push(wait.front().first);
                wait.pop();
            }
        }

        return time;
    }
};