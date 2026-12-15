class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> g0;
int h=1;
g0.push_back(h);
for(int i=0;i<nums.size()-1;i++){
h=h*nums[i];
g0.push_back(h);
}
        vector<int> g1;
int h1=1;
g1.push_back(h1);
for(int i=nums.size()-1;i>0;i--){
h1=h1*nums[i];
g1.push_back(h1);
}
vector<int> g;int j=1;
for(int i=0;i<g0.size();i++){
j=g1[g1.size()-1-i]*g0[i];
g.push_back(j);
}

return g;
    }
};
