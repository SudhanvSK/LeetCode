class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> vec(n+1, 0);
        for(int i = 0; i < n; i++) {
            int v = lights[i];
            if(v > 0) {
                int l = max(0, i-v);
                int r = min(n-1, i+v);
                vec[l]++;
                vec[r+1]--;
            }
        }
        int ans = 0, sum = 0, cnt = 0;
        for(int i = 0; i < n; i++) {
            sum += vec[i];
            if(sum == 0) cnt++; 
            else {
                ans += (cnt+2)/3;
                cnt = 0;
            }
        }
        ans += (cnt+2)/3;
        return ans;
    }
};
