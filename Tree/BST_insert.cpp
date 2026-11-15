#include<bits/stdc++.h>
using namespace std;
struct Treenode
{
    int data;
    Treenode* left;
    Treenode* right;

    Treenode(int val){
        data = val;
        left = NULL;
        right = NULL;
    }
};

 Treenode* insertIntoBST(Treenode* root, int val) {
    if(root == NULL) return new Treenode(val);
    Treenode *curr = root;
    while(true){
        if(curr -> data <= val){
            if(curr -> right != NULL) curr = curr -> right;
            else{
                curr -> right = new Treenode(val);
                break;
            }
        }else{
            if(curr -> left != NULL) curr = curr -> left;
            else{
                curr -> left = new Treenode(val);
                break;
            }
        }
    }
    return root;
 }
int main(){
Treenode* root = new Treenode(4);

root -> left = new Treenode(2);
root -> right = new Treenode(7);
root -> left -> left = new Treenode(1);
root -> left ->right = new Treenode(3);

root = insertIntoBST(root, 5);
cout << root->data;


return 0;
}
