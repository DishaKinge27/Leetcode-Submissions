class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
    int correctposition = 0;
    int count = 0;
    for(int current = 0; current < nums.size(); current++){
        if(nums[current]!= val){
            swap(nums[current],nums[correctposition]);
            correctposition++;;
        }
        else{
            count++;
        }
    }
    int k=nums.size()-count;
    return k;
    }     
};