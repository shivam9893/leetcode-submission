class Solution {
public:
    int expand(string s,int i,int j) {
        int count =0;
        while(i>=0 && j<s.length() &&s[i]==s[j]){
            count++;
            i--;
            j++;
        }
        return count;
    }
    int countSubstrings( string s){
        int totalcount=0;
        for(int centre=0;centre<s.length();centre++){
            int oddkaans=expand(s,centre,centre);
            int evenkaans=expand(s,centre,centre+1);
            totalcount=totalcount+oddkaans+evenkaans;
        }
        return totalcount;
    }
};