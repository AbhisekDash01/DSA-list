class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int answer=INT_MIN;
        for(int i=0;i<n;i++){
            int product=1;
           for(int j=i;j<n;j++){
               product*=nums[j];
               answer = max(answer,product);
            }
        }
           return answer;
        }
        
    };

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna