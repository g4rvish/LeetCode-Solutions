class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
       map<int,int> m;
       for(int i=0;i<arr.size();i++){
        if(m.find(arr[i])!=m.end())m[arr[i]]++;
        else m[arr[i]]=1;
       } 
       map<int,int> mp;
       for(auto it=m.begin();it!=m.end();it++){
        if(mp.find(it->second)!=mp.end())return false;
        else mp[it->second]=1;
       }
       return true;
    }
};