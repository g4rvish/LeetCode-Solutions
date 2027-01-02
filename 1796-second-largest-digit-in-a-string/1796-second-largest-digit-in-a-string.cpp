class Solution {
public:
    int secondHighest(string s) {
        int f=-1,sm=-1;
        for(int i=0;i<s.size();i++){
            if(s[i]<'0' || s[i]>'9')continue;
            if(s[i]-'0'>f){
                sm=f;
                f=s[i]-'0';
            }
            else if(s[i]-'0'>sm && s[i]-'0'<f){
                sm=s[i]-'0';
            }
        }
        return sm;
    }
};