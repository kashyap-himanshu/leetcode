
class Solution {
public:
int sum=0;
 void fun(TreeNode* root,string r){
     if(root==NULL)return;
    if(root->left==NULL && root->right==NULL){
        if(r=="left"){
            sum+=root->val;
            return;
        }else{
            return;
        }
    }
    fun(root->left,"left");
    fun(root->right,"right");
    return;
   
    
 }
    int sumOfLeftLeaves(TreeNode* root) {
      fun(root,"root");
        return sum;
    }
};