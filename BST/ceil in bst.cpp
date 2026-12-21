/*
Definition for Node
struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};
*/
//GFG
int findCeil(struct Node* root, int x) {
    int ceil=-1;
    while(root){
        if(x==root->val){
            ceil=root->val;
            return ceil;
        }
        
        else if(x<root->val){
            findCeil(root->left,x);
            ceil=root->val;
            
            
        }
        else{
            findCeil(root->right,x);
        }
    }
    
    return ceil
    
}