class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0;
        int n=s.length();
        for (int j = 0; j < words.size() && i < n; j++) {
            for (char c : words[j]) {
                if (i == n || s[i] != c) {
                    return false;
                }
                i++;
           }
        }
        return i == n;
    }
};