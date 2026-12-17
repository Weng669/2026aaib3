//week15-3.cpp 厩策璸礶 Binary Tree
//LeetCode 104. Maximum Depth of Binary Tree
class Solution {
public:
    //ノㄧΑ㊣ㄧΑㄓ秆硂肈–Ω矪瞶1NODE
    int maxDepth(TreeNode* root) {
        if(root==nullptr) return 0; //硈и常⊿Τ0糷
        //オ娩⊿Τ娩⊿ΤΤи﹖虫1 return 1
        if(root->left ==nullptr &&root->right==nullptr) return 1;
        int left=maxDepth(root->left),right=maxDepth(root->right);
        //オ常ㄧΑ㊣ㄧΑт程糷计и1糷
        return max(left,right)+1;
    }
};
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
