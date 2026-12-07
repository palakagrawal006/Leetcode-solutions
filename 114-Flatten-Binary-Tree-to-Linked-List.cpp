class Solution {
public:
    void preorder(vector<TreeNode*> &v , TreeNode *root){
        if(!root) return ; 

        v.push_back(root) ;
        preorder(v, root->left) ; 
        preorder(v, root->right) ; 
    }
    void flatten(TreeNode* root) {
       vector<TreeNode*> v ;
       preorder(v, root) ;
       int n = v.size() ;

        for(int i = 0; i<n-1; i++){
            v[i]->left = NULL ;
            v[i]->right = v[i+1] ; 
        }
    }
};


// class Solution {
// public:
//     void flatten(TreeNode* root) {
//        if(!root) return ;

//         TreeNode *r = root->right;
//         TreeNode *l = root->left;

//         root->right = NULL;
//         root->left = NULL;

//         flatten(r);
//         flatten(l);

//         root->right = l;

//         TreeNode *temp = root; 
//         while(temp->right){
//             temp = temp->right ; 
//         }
//         temp->right = r;
//     }
// };