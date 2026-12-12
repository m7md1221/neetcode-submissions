class Solution {
public:
    bool isAnagram(string s, string t) {
          sort(s.begin(), s.end());
      sort(t.begin(), t.end());
      if(s.length()!=t.length())return false;
int x=0;
      for(int i=0; i<s.length();i++){
        if(s[i]==t[i]);
        else x++;
      }if (x!=0)return false;
      else return true;
    }
};
