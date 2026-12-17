class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int size=nums.size();
        int check{};
        sort(nums.begin(),nums.end());
        for(int i{};i<size;i++){
            if(i!=nums[i]){
               return i; 
            }
            check=i+1;
        }
        return check;
    }
};