class Solution {
public:
    string reverseWords(string s) {
        reverse (s.begin(),s.end());
        int last=0;
        for(int i=0;i<s.size();i++){
            if(s[i]==' '){
                reverse(s.begin()+last,s.begin()+i);
                last=i+1;
            }
        }
        reverse(s.begin()+last,s.end());
        string ans;
        for(int i=0;i<s.size();i++){
            if(!ans.empty() && ans.back()==' ' && s[i]==' ')continue;
            if(ans.empty() && s[i]==' ')continue;
            ans+=s[i];
        }
        if(!ans.empty() && ans.back()==' ')ans.pop_back();
        return ans;
    }
};