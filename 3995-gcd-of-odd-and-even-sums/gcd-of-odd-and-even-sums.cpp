class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int esum{};
        int oddsum{};
       for(int i{1};i<=n;i++){
      
        esum+=2*i;
        oddsum+=2*i-1;
         
       }
       int rem{};
       
       while(oddsum!=0){
        rem=esum%oddsum;
        esum=oddsum;
        oddsum=rem;
       }
        return esum;
    }
};