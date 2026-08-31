class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        set<int> st;
        for(int num : nums) st.insert(num);
        int maxLen = 0;
        for(int i=0;i<n;i++){
            if(st.find(nums[i]-1)==st.end()){
                int cnt = 1;
                int val = nums[i];
                while(st.find(val+1)!=st.end()){
                    cnt++;
                    val+=1;
                }
                maxLen = max(maxLen,cnt);
            }
        }
        return maxLen;
    }
};
