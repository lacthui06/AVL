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
   bool insertNode(Node *newnode);
   void NLR(Node *p);
   void search(string);
   bool dltNode(Node *p);
};