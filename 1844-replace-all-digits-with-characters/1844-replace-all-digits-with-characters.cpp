class Solution {
public:
    char shift(char x , char y){
        int sum = (x- '0')+(y-'0');
          return '0'+sum;  
        }
    string replaceDigits(string s) {
        int n = s.size();
        
        for(int i =1;i<n;i+=2){
           s[i] = shift(s[i-1],s[i]);
        }
        return s;
    }
};