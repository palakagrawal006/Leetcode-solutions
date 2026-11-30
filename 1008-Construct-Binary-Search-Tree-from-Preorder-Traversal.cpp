class Solution {
public:
    TreeNode* helper(vector<int>& pre, int lo , int hi ){
        if(lo>hi) return NULL ; 

        TreeNode *root = new TreeNode(pre[lo]) ; 
        int mid ;
        for(int i = lo ; i<=hi ; i++){
            if(pre[lo] < pre[i]){
                mid = i;
                break;
            }
        }
        root->left = helper(pre, lo+1 , mid-1);
        root->right = helper(pre, mid , hi);

        return root; 
    }
    TreeNode* bstFromPreorder(vector<int>& pre) {
        int n = pre.size() ; 
        return helper(pre, 0 , n-1) ; 
       
    }
};