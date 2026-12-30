class Solution {
public:
    int myAtoi(string s) {
        bool seen=false;
        long long ans=0;
        bool neg=false,pos=false;
        for(int i=0;i<s.size();i++){
            if(!seen && !pos && !neg && s[i]==' ')continue;
            else if(((s[i]<'0' || s[i]>'9') && (s[i]!='-' && s[i]!='+'))|| (seen && (s[i]=='-' || s[i]=='+')))break;
            else if(!seen && s[i]=='+'){
                if(neg || pos)return 0;
                else pos=true;
            }
            else if(!seen && s[i]=='-'){
                if(pos || neg)return 0;
                else neg=true;
            }
            else if(s[i]>='0' && s[i]<='9'){
                seen=true;
                if(neg && -ans<INT_MIN)return INT_MIN;
                else if(!neg && ans>INT_MAX)return INT_MAX;
                ans=(ans*10)+(s[i]-'0');
            }
        }
        if(neg)ans*=-1;
        if(ans<INT_MIN)return INT_MIN;
        if(ans>INT_MAX)return INT_MAX;
        return ans;

    }
};