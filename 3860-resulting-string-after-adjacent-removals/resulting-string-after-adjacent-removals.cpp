class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        string str = "";
        for (int i = 0; i < n; i++) {
            if (!str.empty() 
            && (abs((s[i] - 'a') - (str.back() - 'a')) == 1 || s[i] == 'a' && str.back() == 'z' || s[i] == 'z' && str.back() == 'a'))
                str.pop_back();
            else
                str += s[i];
        }
        return str;
    }
};