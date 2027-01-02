class Solution {
public:
    int secondHighest(string s) {
        vector<int> f(10, 0);
        for (auto i : s) {
            if (isdigit(i))
                f[i - '0']++;
        }
        bool flg = false;
        for (int i = 9; i >= 0; i--) {
            if (f[i] && flg)
                return i;
            if (f[i])
                flg = true;
        }
        return -1;
    }
};