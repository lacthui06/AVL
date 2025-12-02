#include "avl.h"
int main()
{
   int n; cout<<"Enter num of tree : "; cin>>n;
   AVL *avl = new AVL();
   AVL *bst = new AVL();
   for (int i = 0; i < n; i++)
   {
      cout<<"Enter element "<< i + 1<< " : ";
      int key; cin>>key;
      avl->insertNodeAVL(new Node(key));
      bst->insertNodeBST(new Node(key));
   }
   avl->NLR(avl->getRoot());cout<<endl;

   int cmpAVL = 0, cmpBST = 0;
   int f; cout<<"Enter number u wanna find: ";cin>>f;
   bool foundAVL = avl->search(f, cmpAVL);
   bool foundBST = bst->search(f, cmpBST);
   if (foundAVL) cout<<f <<" exist in tree\n";
   else cout << f << " doesn't exist in tree\n";
   cout<<"AVL compare "<<cmpAVL <<" step, BST compare "<<cmpBST<<" step\n";

   AVL *avlFile = new AVL();
   avlFile->read_txt(); cout<<endl;
}