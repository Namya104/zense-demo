class Node{
public:
    int data;
    Node*right;
    Node*left;
    Node(int val){
        data=val;
        right=nullptr;
        left=nullptr;
    }
};
/*The sum of the values of the nodes on the unique path from the
root of T to v.
*/
#include <bits/stdc++.h>
using namespace std;

Node*sum(Node*root,int prevSum){
    if (root==nullptr) return nullptr;
    root->data+=prevSum;
    sum(root->left,root->data);
    sum(root->right,root->data);    
    return root;
}
int main(){
    Node*root=new Node(1);
    root->left=new Node(2);
    root->right=new Node(3);
    sum(root,0);
    return 0;
}