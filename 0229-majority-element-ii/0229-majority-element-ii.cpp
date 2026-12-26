class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        // Time Complexity: O(n), Space Complexity: O(1) (excluding the output vector)
        int count1=0,count2=0;
        int el1=INT_MIN,el2=INT_MIN;
        for(int i=0;i<nums.size();i++){
            if(count1==0 && el2!=nums[i]){
                count1=1;
                el1=nums[i];
            }
            else if(count2==0 && el1!=nums[i]){
                count2=1;
                el2=nums[i];
            }
            else if(nums[i]==el1){
                count1++;
                
            }
            else if(nums[i]==el2){
                count2++;
            }
            else{
                count1--;
                count2--;
            }
        }
        vector<int>ls;
        count1=0,count2=0;
        for(int i=0;i<nums.size();i++){
            if(el1==nums[i]){
                count1++;
            }
            else if(el2==nums[i]){
                count2++;
            }
        }
        int mini=(int)nums.size()/3 + 1;
        if(count1 >= mini){
            ls.push_back(el1);
        }
        if(count2 >= mini){
            ls.push_back(el2);
        }
        sort(ls.begin(),ls.end());
        return ls;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna