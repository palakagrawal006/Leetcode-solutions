class Solution {
public:
    TreeNode* inorder_pred(TreeNode* root){
        if(!root->left) return NULL;

        TreeNode *pred = root->left; 

        while(pred->right) pred = pred->right;

        return pred; 
    }
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(!root) return NULL ; 

        if(root->val == key) {
            // leaf node
            if(!root->left && !root->right) return NULL ;

            // single child
            else if(!root->left || !root->right){
                if(!root->left) return root->right ;
                return root->left;
            }
            // 2 child
            else{
                TreeNode* pred = inorder_pred(root);
                root->val = pred->val ;
                root->left = deleteNode(root->left , pred->val) ; 
            }
        }

        else if(root->val < key){
            root->right = deleteNode(root->right , key) ; 
        }
        else root->left = deleteNode(root->left , key) ; 

        return root; 
    }
};