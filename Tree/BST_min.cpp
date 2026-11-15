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

int minBST(Treenode *root){
Treenode* curr = root;
if(root == NULL) return -1;
while(curr -> left != NULL){
    curr = curr -> left;
}
return curr -> data;
}
int main(){
Treenode* root = new Treenode(4);

root -> left = new Treenode(2);
root -> right = new Treenode(7);
root -> left -> left = new Treenode(1);
root -> left ->right = new Treenode(3);
 int ans = minBST(root);
 cout<<ans;

return 0;
}
