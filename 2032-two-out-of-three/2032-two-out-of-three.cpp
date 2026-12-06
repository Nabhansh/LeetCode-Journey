
class Solution {
public:
    vector<int> twoOutOfThree(vector<int>& nums1,
                              vector<int>& nums2,
                              vector<int>& nums3) {

        vector<int> freq(101, 0);

        for (int x : nums1)
            freq[x] |= 1;

        for (int x : nums2)
            freq[x] |= 2;

        for (int x : nums3)
            freq[x] |= 4;

        vector<int> ans;

        for (int i = 1; i <= 100; i++) {
            if (__builtin_popcount(freq[i]) >= 2)
                ans.push_back(i);
        }

        return ans;
    }
};
