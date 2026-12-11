class Solution {
    public boolean containsDuplicate(int[] nums) {
        int n = nums.length;
        for(int i=0; i<n; i++){
            int j=0;
            while(j<n){
                if(nums[i]==nums[j] && i!=j){
                    return true;
                }
                j++;
            }
        }
        return false;
    }
}