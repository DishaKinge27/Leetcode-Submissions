class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int correct = 0;
        if(nums.size()==0){
            return 0;
        }
        for(int current = 1; current< nums.size(); current++ ){
           if(nums[correct]!= nums[current]){
            correct++;
            nums[correct]=nums[current];
           }
        }
        return correct + 1;
    }
};