class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int size=nums.size();
        int i=0;
        int j=0;
        while(i<size){
            if(nums[i]!=val){
                nums[j]=nums[i];
                j++;
            }
            i++;
        }
        return j;
    }
};