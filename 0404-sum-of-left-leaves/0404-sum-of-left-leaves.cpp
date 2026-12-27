
class Solution {
public:
int sum=0;
 void fun(TreeNode* root,string r){
    if(root==NULL){
        return;
    }
   
    fun(root->left,"left");
    if(r=="left" && root->left==NULL && root->right==NULL)sum+=root->val;
    fun(root->right,"right");
    
    return;
   
    
 }
    int sumOfLeftLeaves(TreeNode* root) {
      fun(root,"root");
        return sum;
    }
};