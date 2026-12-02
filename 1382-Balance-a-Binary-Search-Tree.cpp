class Solution {
public:
    void inorder(TreeNode* root, vector<int> &v){
        if(!root) return ; 

        inorder(root->left , v);
        v.push_back(root->val) ; 
        inorder(root->right , v);
    }
    TreeNode *construct(vector<int> &v, int lo, int hi){
        if(lo>hi) return NULL ; 
        int mid = lo + (hi-lo)/2;
        TreeNode *root = new TreeNode(v[mid]) ; 

        root->left = construct(v , lo , mid-1);
        root->right = construct(v ,mid+1 , hi);

        return root;
    }
    TreeNode* balanceBST(TreeNode* root) {
        // find inorder vector of tree
         vector<int> v ;
        inorder(root, v) ; 

        return construct(v, 0, v.size()-1) ; 
    }
};