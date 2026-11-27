#include<iostream>                //creating BST , traversing BST and deletion in BST
#include<queue>
using namespace std;

class node
{
    public:

    node*left;
    int data;
    node*right;

    node(int value)
    {
        this->left=NULL;
        this->data=value;
        this->right=NULL;
    }
};

node* insertbst(int value,node*root)
{
    if(root==NULL)
    {
        node* temp=new node(value);
        return temp;
    }
    else if(root->data>value)
    root->left=insertbst(value,root->left);

    else
    root->right=insertbst(value,root->right);

    return root;
}

node* buildbst(node*root)
{
    int value;
    cout<<"enter data\n";
    cin>>value;
    while(value!=-1)
    {
        root=insertbst(value,root);
        cin>>value;
    }
    return root;
}

void levelordertraverse(node* root)
{
    queue<node*>q;
    q.push(root);
    q.push(NULL);
    while(!q.empty())
    {
        node* ptr=q.front();
        q.pop();

        if(ptr==NULL)
        {
            if(!q.empty())
            {
                q.push(NULL);
            }
            cout<<endl;
        }
        else
        {
            cout<<ptr->data<<" ";
            if(ptr->left)
            q.push(ptr->left);
            if(ptr->right)
            q.push(ptr->right);
        }
    }
}

void searchinbst(int value,node*root)
{
    if(root==NULL)
    {
        cout<<"value don't exist"<<endl;
        return;
    }
    else if(root->data==value)
    {
        cout<<"value exist"<<endl;
        return;
    }
    else if(root->data>value)
    searchinbst(value,root->left);

    else
    searchinbst(value,root->right);
}

node* findmin(node*curr)
{
    while(curr->left!=NULL)
    curr=curr->left;

    return curr;
}

node* deletenode(int key,node* root)
{
    if(root==NULL)
    return NULL;

    else if(root->data>key)
    root->left=deletenode(key,root->left);

    else if(root->data<key)
    root->right=deletenode(key,root->right);

    else
    {
        if(root->left==NULL && root->right==NULL)
        {
            delete(root);
            return root;
        }
        else if(root->left!=NULL&&root->right==NULL)
        {
            node* temp=root->left;
            delete(root);
            return temp;
        }
        else if(root->right!=NULL&&root->left==NULL)
        {
            node* temp=root->right;
            delete(root);
            return temp;
        }
        else
        {
            node* temp=findmin(root->right);
            root->data=temp->data;
            root->right=deletenode(temp->data,root->right);
        }
    }
    return root;
}

void inordertraversal(node* root)
{
    if(root==NULL)
    return;

    inordertraversal(root->left);
    cout<<root->data<<" ";
    inordertraversal(root->right);
}

int main()
{
    node*root=NULL;
    root=buildbst(root);
    cout<<endl;

    levelordertraverse(root);
    cout<<endl;

   // int value;
   // cout<<"enter data to search"<<endl;
   // cin>>value;
    
   // searchinbst(value,root);

    cout<<"inorder traversal is :"<<endl;
    inordertraversal(root);
    cout<<endl;

    int key;
    cout<<"enter node to delete"<<endl;
    cin>>key;
    root=deletenode(key,root);

    cout<<"inorder traversal after deletion is :"<<endl;
    inordertraversal(root);
}