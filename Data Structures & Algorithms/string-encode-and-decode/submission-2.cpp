class Solution {
public:

    string encode(vector<string>& strs) {
    string g;
    for(int i=0;i<strs.size();i++){
        g+=strs[i];
        g+=";!";
    }return g;
    }

    vector<string> decode(string s) {
    vector<string> g;
    
    string word = "";
    for(int i=0;i<s.length();i++){
    if (s[i]==';'&&s[i+1]=='!'){
        g.push_back(word);
        word = "";
        i++;
        }
    else word+=s[i];
    
    }
    return g;
    }
};
