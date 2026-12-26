class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map <int,int> m;
        for(int i=0;i<bulbs.size();i++){
            if(m.find(bulbs[i])!=m.end())m[bulbs[i]]++;
            else m[bulbs[i]]=1;
        }
        vector <int> ans;
        for(auto it:m){
            if(it.second%2!=0)ans.push_back(it.first);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};