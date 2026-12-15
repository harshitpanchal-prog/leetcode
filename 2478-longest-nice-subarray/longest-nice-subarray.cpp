class Solution {
public:
    int longestNiceSubarray(vector<int>& nums) {
        int result=1;
        int i=0;
        int j=0;
        int mask=0;
        int n=nums.size();
        while(j<n){
            while((mask&nums[j])!=0){
                mask^=nums[i];
                i++;
            }
            result=max(result,j-i+1);
            mask|=nums[j];
            j++;
        }
        return result;
    }
};