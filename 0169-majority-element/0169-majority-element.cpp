class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cnt=0;
        int el;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(cnt==0){
                cnt++;
                el=nums[i];
            }
            else if(nums[i]==el) cnt++;
            else cnt--;
        }
       /* int cnt1=0;                     //verify the element.This verification is useful when the problem does not guarantee that a majority element exists.
        for(int i=0;i<n;i++){
            if (nums[i]==el) cnt1++;
        }
        if(cnt1>n/2) return el;
*/
    return el;
           
    }
  
};