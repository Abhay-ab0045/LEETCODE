class Solution {
public:
    int secondHighest(string s) {
        int maxi = -1, second=-1;
        
        for(char c : s){
            if(isdigit(c)){
                int digit = c - '0';

                if(digit > maxi){
                    second = maxi;
                    maxi = digit;
                }
                else if (digit < maxi && digit > second )
                     second = digit;
            }
        }
        return second;
    }
};