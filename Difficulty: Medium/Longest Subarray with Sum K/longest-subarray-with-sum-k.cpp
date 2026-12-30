class Solution {
  public:
    int longestSubarray(vector<int>& nums, int k) {
        // code here
        unordered_map<long long, int> prefixMap;

        long long currentSum = 0;
        int maxLength = 0;
        for(int i = 0; i < nums.size(); i++){
            currentSum += nums[i];
            
            if(currentSum == k){
                maxLength = i + 1;
            }
             
            long long prefixChop = currentSum - k;
            if(prefixMap.find(prefixChop) != prefixMap.end()){
                int length = i - prefixMap[prefixChop];
                maxLength = max(maxLength, length);
            }
            
            if(prefixMap.find(currentSum) == prefixMap.end()){
                prefixMap[currentSum] = i;
            }
        }
        return maxLength;
    }
};