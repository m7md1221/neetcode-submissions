class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
      unordered_set<int> numset(nums.begin(), nums.end());
      int longg=0;
      int g,h;
      for(int s:numset){
        if(numset.find(s-1)==numset.end()){
            g = s;
            h = 1;
        cout<<g<<endl;
        while(numset.find(g+1)!=numset.end()){
        g++;h++;
        }
        longg = max(longg, h);
      }}return longg;
    }
};
