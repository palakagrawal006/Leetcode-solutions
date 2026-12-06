class Solution {
public:
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> v ; 
        TreeNode* curr = root ; 

        while(curr){
            if(curr->left){
                TreeNode* pred = curr->left ;
                while(pred->right && pred->right != curr) pred = pred->right ;

                // link 
                if(!pred->right) {
                    pred->right = curr ;
                    curr = curr->left ;
                } 

                // unlink 
                if(pred->right == curr){
                    pred->right = NULL ; 
                    v.push_back(curr->val) ; 
                    curr= curr->right; 
                }
            }
            else{
                v.push_back(curr->val) ; 
                curr = curr->right; 
            }
        }
        return v ; 
    }
};


// class Solution {
// public:
// void helper(vector<int>& v , TreeNode* root){
//         if(!root) return ;

//         helper(v , root->left);
//         v.push_back(root->val) ;
//         helper(v , root->right);
//     }
//     vector<int> inorderTraversal(TreeNode* root) {
//         vector<int> v ; 
//         helper(v  , root) ; 
//         return v ; 
//     }
// };


// class Solution {
// public:
//     vector<int> inorderTraversal(TreeNode* root) {
//         vector<int> v ; 
//         stack<TreeNode*> st ; 
//         TreeNode *node = root ; 

//         while(!st.empty()|| node){
//             if(node){
//                 st.push(node);
//                 node = node->left ;
//             }
//             else{ //node is null 
//                 TreeNode *temp = st.top() ; 
//                 st.pop() ;

//                 v.push_back(temp->val) ;
//                 node = temp->right ;
//             }
//         }
//         return v ; 
//     }
// };

