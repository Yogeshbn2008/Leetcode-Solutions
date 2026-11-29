class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int ans = -1;
        set<int>st;
        for(int i : nums){
            st.insert(i);
        }
        for(auto &it : st){
        if(!st.contains(reverseInteger(it))){
            ans = it;
            return ans;
        }
        }
        return ans;

    }
    int reverseInteger(int n) {
    int rev = 0;
    while (n != 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    return rev;
}   
};