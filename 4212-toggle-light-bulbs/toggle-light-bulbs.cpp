class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& a) {
        int n = a.size();
        vector<int> f(101);
        for (int i = 0; i < n; i++)
            f[a[i]]++;
        vector<int> ans;
        for (int i = 1; i <= 100; i++) {
            if (f[i] && (f[i] & 1))
                ans.push_back(i);
        }
        return ans;
    }
};