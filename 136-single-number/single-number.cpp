class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int size=nums.size();
        int check{};
        for(int i{};i<size;i++){
           int j{};
            for( ;j<size;j++){
                if(i!=j&&nums[i]==nums[j]){
                    break;
                }
             }
          if(j==size){
            check=nums[i];
           
          }
        }
      return check;
    }
};