// so today i have solved 4 hashmap questions

// leetcode 136. Single Number
// (optimal)
// class Solution {
// public:
//     int singleNumber(vector<int>& nums) {
//        int xorr = 0;
//        for(int i=0;i<nums.size();i++){
//         xorr = xorr ^ nums[i];
//        }
//        return xorr;
//     }
// };


// leetcode 137. Single Number II
// (brute force)
// class Solution {
// public:
//     int singleNumber(vector<int>& nums) {
//         for(int i=0;i<nums.size();i++){
//             int cnt = 0;
//             for(int j=0;j<nums.size();j++){
//                if(nums[j]==nums[i]) cnt++;
//             }
//             if(cnt == 1) return nums[i];
//         }
//     return -1;
//     }
// };

// (better)
// class Solution {
// public:
//     int singleNumber(vector<int>& nums) {
//         unordered_map<int,int> mp;
//         for(int i=0;i<nums.size();i++){
//            mp[nums[i]]++;
//         }
//         for(int i=0;i<nums.size();i++){
//             if(mp[nums[i]] == 1) return nums[i];
//         }
//         return -1;
//     }
// };


// leetcode 260. Single Number III
// (brute force)
// class Solution {
// public:
//     vector<int> singleNumber(vector<int>& nums) {
//         vector<int> ans;
//         for(int i=0;i<nums.size();i++){
//             int cnt = 0;  
//             for(int j=0;j<nums.size();j++){
//                if(nums[j] == nums[i]) cnt++;
//             }
//             if(cnt == 1){
//                 ans.push_back(nums[i]);
//             }
//         }
//         return ans;
//     }
// };

// (better)
// class Solution {
// public:
//     vector<int> singleNumber(vector<int>& nums) {
//         unordered_map<int,int> mp;
//         vector<int> ans;
//         for(int i=0;i<nums.size();i++){
//             mp[nums[i]]++;
//         }
//         for(int i=0;i<nums.size();i++){
//             if(mp[nums[i]] == 1){
//                 ans.push_back(nums[i]);
//             }
//         }
//         return ans;
//     }
// };


// leetcode 349. Intersection of Two Arrays
// (brute force)
// class Solution {
// public:
//     vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
//         set<int> st;
//         for(int i=0;i<nums1.size();i++){
//             for(int j=0;j<nums2.size();j++){
//                  if(nums2[j] == nums1[i]){
//                     st.insert(nums1[i]);
//                  }
//             }
//         }
//         vector<int> ans(st.begin(),st.end());
//         return ans;
//     }
// };

// (better)
// class Solution {
// public:
//     vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
//         unordered_map<int,int> mp;
//         set<int> st;
//         for(int i=0;i<nums1.size();i++){
//             mp[nums1[i]]++;
//         }
//         for(int i=0;i<nums2.size();i++){
//             if(mp[nums2[i]] > 0){
//                 st.insert(nums2[i]);
//             }
//         }
//         vector<int> ans(st.begin(),st.end());
//         return ans;
//     }
// };