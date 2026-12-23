class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        int n = prices.size();
        stack <int> s;
        vector <int> disc(n);
        for(int i=n-1;i>=0;i--)
        {
            while(!s.empty() && s.top()>prices[i]) s.pop();
            if(s.empty()) disc[i] = 0;
            else disc[i] = s.top();
            s.push(prices[i]);
        }
        for(int i=0;i<n;i++) disc[i] = prices[i] - disc[i];
        return disc;
    }
};