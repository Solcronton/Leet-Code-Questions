class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        set<int> a(nums1.begin(), nums1.end());
        set<int> b(nums2.begin(), nums2.end());
        vector<int> k ;
        for(int i : a){
            for(int j : b){
                if (i == j){
                    k.push_back(i);
                    break;
                }
            }
        }
        return k;
    }
};