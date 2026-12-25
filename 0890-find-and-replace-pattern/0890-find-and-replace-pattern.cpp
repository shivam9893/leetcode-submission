class Solution {
public:

    string getMapping(string str) {

        //find mapping
        char start = 'a';
        char mapping[300] = {0};

        for(auto ch: str) {
            if(mapping[ch] == 0) {
                mapping[ch] = start;
                start++;
            }
        }

        //update the string
        for(int i=0; i<str.length(); i++) {
            char ch = str[i];
            str[i] = mapping[ch];
        }

        return str;
    }

    vector<string> findAndReplacePattern(vector<string>& words, string pattern) {

        vector<string> ans;

        string patternCode = getMapping(pattern);

        for(auto str: words) {
            if(getMapping(str) == patternCode) {
                ans.push_back(str);
            }
        }

        return ans;
    }
};