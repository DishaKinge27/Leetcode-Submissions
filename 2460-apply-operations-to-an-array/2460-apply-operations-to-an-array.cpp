class Solution {
public:
    vector<int> applyOperations(vector<int>& nums) {
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]==nums[i+1]){
                nums[i]*=2;
                nums[i+1]=0;
            }
        }
        int correct=0;
        for(int current=0;current<nums.size();current++){
            if(nums[current]!=0){
                swap(nums[current],nums[correct]);
                correct++;
            }
        }
        return nums;
    }
};