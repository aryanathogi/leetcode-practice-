class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
       int size=nums.size();
        int first=0;
        int last=size-1;
        while(first<=last){
            int middle=first+(last-first)/2;
            
             if(nums[middle]>=target){
                last=middle-1;
            }else{
                first=middle+1;
            }
        
        } 
       return first;
    }
};