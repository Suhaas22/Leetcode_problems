class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
        
        int n = nums.size();

        deque<int> maxdeque;
        deque<int> mindeque;

        int ans = 0;
        int left = 0;

        for(int right = 0; right < n; right++) {

            while(!maxdeque.empty() && nums[maxdeque.back()] <= nums[right]) {
                maxdeque.pop_back();
            }

            maxdeque.push_back(right);

            while(!mindeque.empty() && nums[mindeque.back()] >= nums[right]) {
                mindeque.pop_back();
            }

            mindeque.push_back(right);


            while(abs(nums[maxdeque.front()] - nums[mindeque.front()]) > limit) {

                if(maxdeque.front() == left) {
                    maxdeque.pop_front();
                }

                if(mindeque.front() == left) {
                    mindeque.pop_front();
                }

                left++;
            }

            ans = max(ans, right - left + 1);
        }

        return ans;
    }
};