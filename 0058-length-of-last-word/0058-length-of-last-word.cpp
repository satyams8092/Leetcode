class Solution {
public:
    int lengthOfLastWord(string s) {
        int len=0;

        int r=s.length()-1;
        while(s[r]==' '){
            r--;
        }

        for(int i=r;i>=0;i--){
            if(s[i]==' '){
                break;
            }
            len++;
        }
        return len;
    }
};