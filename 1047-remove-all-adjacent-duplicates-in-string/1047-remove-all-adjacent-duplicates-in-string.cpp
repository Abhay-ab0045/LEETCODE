class Solution {
public:
    string removeDuplicates(string s) {
        int j=0;

        for(char c : s){
            if(j> 0 && s[j-1] == c)
               j--;
            else
               s[j++] = c ;
        }

        s.resize(j);
        return s;
        
    }
};