#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vll = vector<long long>;
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
const ll MOD = 1e9 + 7;
const long long INF = 1e18;
const double PI = acos(-1.0);
const double EPS = 1e-9


template<class t>;
class tnode{
t value;
tnode<t>*r;
tnode<t>*l;
tnode(t v){
    value=v;
    r=null; l=null;
}

};
class bts{
tnode<t> *root;
int size;
bts(){
    root=null; size=0;
}

//Insertion in BST
tnode<t>*insert(tnode<t>*&root, t v){
tnode <t>*node=new node<t>(v);
if(root==null){
    size++;
    root=node;
    return root;
}

if(v>root->value){

    root->r=insert(root->r,v);
}

else{
root->l=insert(rool->l,v);

}
return root;
}


//Search in BST

bool search(tnode<t>*root, t v){
if(root==null) return false;
if(root->value==v) return true;
if(root->value>v){
    return search(root->r, v);
}

if(root->value<v){
    returtn searh(root->l,v);
}


}

// max&min








//Deletion in BST




//BST Traversing


//Breadth-First Traversing


//Depth-First Traversing (In-Order)



//Depth-First Traversing (Post-Order)


//Depth-First Traversing (Pre-Order)






}


int main() {

}