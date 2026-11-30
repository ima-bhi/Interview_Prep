class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        //sort using lambda approach
        sort(strs.begin(), strs.end(), [](string a, string b) {
            sort(a.begin(), a.end());
            sort(b.begin(), b.end());
            return a < b;
        });

        vector<vector<string>> ss;
        vector<string> sm;
        string key = "";

        for (int i = 0; i < strs.size(); i++) {
            if (i == 0) {
                string sKey = strs[i];
                sort(sKey.begin(), sKey.end());
                key = sKey;
                sm.push_back(strs[i]);
            } else {
                string sKey = strs[i];
                sort(sKey.begin(), sKey.end());

                if (key == sKey) {
                    sm.push_back(strs[i]);
                } else {
                    // different string
                    key = sKey;
                    ss.push_back(sm);
                    sm = {};
                    sm.push_back(strs[i]);
                }
            }
        }

        if (!sm.empty()) {
            ss.push_back(sm);
        }

        return ss;
    }
};