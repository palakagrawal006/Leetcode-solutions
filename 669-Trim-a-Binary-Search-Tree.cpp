class Solution {
public:
    void trim(TreeNode* root, int low, int high){
        if(!root) return ;

        while(root->left){
            if(root->left->val < low) root->left = root->left->right ; 
            else if(root->left->val > high) root->left = root->left->left ;
            else break ;  
        }
        while(root->right){
            if(root->right->val < low) root->right = root->right->right ; 
            else if(root->right->val > high) root->right = root->right->left ;
            else break ;  
        }

        trim(root->left, low, high);
        trim(root->right, low, high);
    }
    TreeNode* trimBST(TreeNode* root, int low, int high) {
        TreeNode* dummy = new TreeNode(INT_MAX); 
        dummy->left = root; 

        trim(dummy, low, high) ; 
        return dummy->left ;  
    }
};
// class Solution {
// public:
//     TreeNode* trimBST(TreeNode* root, int low, int high) {
//         if(!root) return NULL ;

//         if(root->val < low) return trimBST(root->right, low, high);
//         if(root->val > high) return trimBST(root->left, low, high);

        
//         root->left = trimBST(root->left, low, high);
//         root->right = trimBST(root->right, low, high);
        
//         return root; 
//     }
// };