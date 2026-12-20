class Solution {
public:
    int maxArea(vector<int>& height) {
        int size=height.size();
        int maxVal=0;
        int left=0;
        int right=size-1;
        while(left<right){
            maxVal = max(maxVal,(right-left)*min(height[left],height[right]));
            if(height[left]<height[right]){
                left++;
            }
            else{
                right--;
            }
        }
        return maxVal;
    }
};