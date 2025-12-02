#include "node.h"
class AVL
{
private:
   Node *root;
   int height;
public:
   AVL()
   {
      root = NULL;
      height = 0;
   }
   ~AVL()
   {
      //DEST
   }
   Node *getRoot(){return root;}
   void setRoot(Node *val){ root = val;}
   int getHeight(Node *p);
   int checkBal(Node *p);
   Node * leftRotate(Node *P);
   Node * rightRotate(Node *P);
   bool insertNodeAVL(Node *newnode);
   bool insertNodeBST(Node *newnode);
   void NLR(Node *p);
   bool search(int k, int &cmp);
   void read_txt();
   bool dltNode(Node *p);
};