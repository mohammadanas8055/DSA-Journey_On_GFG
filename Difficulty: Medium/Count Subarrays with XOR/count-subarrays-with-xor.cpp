class Solution {
  public:
    long subarrayXor(vector<int> &arr, int k) {
        // code here
        long xore = 0;
        unordered_map<long, int> mpp;
        mpp[0] = 1;
        int count = 0;
        for(int i = 0; i < arr.size(); i++){
            xore ^= arr[i];
            
            int req = xore ^ k;
            if(mpp.find(req) != mpp.end()){
                count += mpp[req];
            }
            mpp[xore]++;
        }
        return count;
    }
};