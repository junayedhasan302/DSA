#include<iostream>
using namespace std;
class Node{
public:
int data;
Node*left;
Node*right;
Node(int value){
data = value;
left=right=NULL;
}
};
class BinaryTree{
public:
void inorder(Node*root){
if(root == NULL){
return;
}

else{
inorder(root -&gt; left);
cout&lt;&lt;root -&gt;data&lt;&lt;&quot; &quot;;
inorder(root -&gt;right);
}
}
void preorder(Node*root){
if(root == NULL){
return;
}
else{
cout&lt;&lt;root -&gt;data&lt;&lt;&quot; &quot;;
preorder(root -&gt; left);
preorder(root -&gt;right);
}
}
void postorder(Node*root){
if(root == NULL){
return;
}
else{
postorder(root -&gt; left);
postorder(root -&gt;right);
cout&lt;&lt;root -&gt;data&lt;&lt;&quot; &quot;;
}
}
};
int main(){
Node*root = new Node(1);
root-&gt; left = new Node(2);
root-&gt; right = new Node(3);
root-&gt;left-&gt;left = new Node(4);
root-&gt; left-&gt;right = new Node(5);
BinaryTree obj;
cout&lt;&lt;&quot;inorder: &quot;&lt;&lt;endl;
obj.inorder(root);
cout&lt;&lt;endl;

cout&lt;&lt;&quot;preorder: &quot;&lt;&lt;endl;
obj.preorder(root);
cout&lt;&lt;endl;
cout&lt;&lt;&quot;postorder: &quot;&lt;&lt;endl;
obj.postorder(root);
cout&lt;&lt;endl;
return 0;
}
