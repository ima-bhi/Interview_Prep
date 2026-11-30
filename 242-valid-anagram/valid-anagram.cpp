class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size())
            return false;
        sort(s.begin(), s.end());
        sort(t.begin(), t.end());
        //c++ 2 string can be macth using ==
        return s==t;
        // for (int i = 0; i < s.size(); i++) {
        //     if (s[i] != t[i])
        //         return false;
        // }
        // return true;
    }
};