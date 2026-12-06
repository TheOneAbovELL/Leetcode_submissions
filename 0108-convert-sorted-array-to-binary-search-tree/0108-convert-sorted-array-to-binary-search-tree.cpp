/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
    TreeNode* build(const vector<int>& nums, int l, int r) {
        if(l>r) return nullptr;
        int m=l+(r-l)/2;
        return new TreeNode(nums[m],build(nums,l,m-1),build(nums,m+1,r));
    }
public:
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        return build(nums,0,(int)nums.size()-1);
    }
};