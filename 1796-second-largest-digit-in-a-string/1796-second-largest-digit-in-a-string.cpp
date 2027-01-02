class Solution {
public:
    int secondHighest(string s) {
        int maxi= INT_MIN;
        for(char t:s){
            if(t >= '0' && t<='9'){
                maxi = max(maxi,t-'0');
            }

        }
        int sc = INT_MIN;
        for(char t: s){
           if(t >= '0' && t<='9' && t - '0' < maxi){
                sc = max(sc,t-'0');
            }
        }
        
        return sc == INT_MIN?-1:sc;
    }
};