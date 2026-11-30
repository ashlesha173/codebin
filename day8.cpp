class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if (s.size() != t.size()) return false;

        int lastS[256] = {0};     // last seen position (1-based) of each char in s
        int lastT[256] = {0};     // same for t

        for (int i = 0; i < s.size(); i++) {
            unsigned char a = s[i];
            unsigned char b = t[i];

            if (lastS[a] != lastT[b])      // histories differ
                return false;

            lastS[a] = i + 1;              // update both notebooks
            lastT[b] = i + 1;
        }
        return true;
    }
};