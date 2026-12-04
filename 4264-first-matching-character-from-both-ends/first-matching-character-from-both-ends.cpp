class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.length();
        int i=0;
        int j=n-1;

        while(i<n && j>=0 && s[i]!=s[n-i-1]){
            i++;
            j--;
        }

        if(i<n && s[i]==s[j]) return i;
        return -1;
        
    }
};