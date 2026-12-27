class Solution {
public:
    string trafficSignal(int ans) {
        //  ans=ans%90;
        if(ans==0) return"Green";
        else if(ans==30) return"Orange";
        else if(ans<=90 && ans>30) return"Red";
        else return"Invalid";
    }
};