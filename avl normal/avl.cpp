#include "avl.h"
int AVL ::getHeight(Node *p)
{
   if (p == NULL) return 0;
   return 1 + max(getHeight(p->getLeft()), getHeight(p->getRight()));
}
int AVL ::checkBal(Node *p)
{
   return getHeight(p->getLeft()) - getHeight(p->getRight());
}
Node *AVL ::leftRotate(Node *P)
{
   Node *Q = P->getRight();
   Node *T = Q->getLeft();
   Q->setLeft(P);  
   P->setRight(T);
   Node *parentP = P->getParent();
   Q->setParent(parentP);
   P->setParent(Q);
   if (T) T->setParent(P);
   if (parentP)
   {
      if (parentP->getLeft() == P) parentP->setLeft(Q);
      else parentP->setRight(Q);
   }
   return Q;
}
Node *AVL ::rightRotate(Node *P)
{
   Node *Q = P->getLeft();
   Node *T = Q->getRight();
   Q->setRight(P);
   P->setLeft(T);
   Node *parentP = P->getParent();
   Q->setParent(parentP);
   P->setParent(Q);
   if (T) T->setParent(P);
   if(parentP)
   {
      if(parentP->getLeft() == P) parentP->setLeft(Q);
      else parentP->setRight(Q);
   }
   return Q;
}
bool AVL ::insertNodeAVL(Node *newnode)
{
   if (newnode == NULL) return false;
   if (root == NULL)
   {
      root = newnode;
      newnode->setParent(NULL);
      return true;
   }
   Node *p = root;
   Node *temp;
   while (p != NULL)
   {
      temp = p;
      if (p->getKey() > newnode->getKey())
         p = p->getLeft();
      else if (p->getKey() < newnode->getKey())
         p = p ->getRight();
      else
      {
         p->upDup();
         return true;
      }
   }
   if (temp->getKey() > newnode->getKey())
      temp->setLeft(newnode);
   else temp->setRight(newnode);
   newnode->setParent(temp);
   ////////////////
   Node *x = newnode;
   while (x != nullptr)
   {
      int bal = checkBal(x);
      switch (bal)
      {
      case 0: case 1: case -1:
         break; // Can bang
      case 2:
         if (bal > 1 && newnode->getKey() < x->getLeft()->getKey()) // LEFT-LEFT
            x = rightRotate(x);
         else // Left-Right
         {
            x->setLeft(leftRotate(x->getLeft()));
            x = rightRotate(x);
         }
         break;
      case -2:
         if (bal < -1 && newnode->getKey() > x->getRight()->getKey()) // RIGHT-RIGHT
            x = leftRotate(x);
         else // Right-left
         {
            x->setRight(rightRotate(x->getRight()));
            x = leftRotate(x);
         }
         break;
      }
      if (x->getParent() == NULL)
         root = x;
      x = x->getParent();
   }
   return true;
}
void AVL::NLR(Node *p)
{
   if (p==NULL) return;
   cout<<p->getKey()<<' ';
   NLR(p->getLeft());
   NLR(p->getRight());
}
bool AVL:: search(int k, int &cmp)
{
   Node *p = root;
   while (p != NULL)
   {
      if (k < p->getKey())
      {
         p = p->getLeft();
         cmp++;
      }
      else if (k > p->getKey())
      {
         p = p->getRight();
         cmp++;
      }
      else return true;
   }
   return false;
}
bool AVL:: insertNodeBST(Node *newnode)
{
   if (newnode == NULL)
      return false;
   if (root == NULL)
   {
      root = newnode;
      newnode->setParent(NULL);
      return true;
   }
   Node *p = root;
   Node *temp;
   while (p != NULL)
   {
      temp = p;
      if (p->getKey() > newnode->getKey())
         p = p->getLeft();
      else if (p->getKey() < newnode->getKey())
         p = p->getRight();
      else
      {
         p->upDup();
         return true;
      }
   }
   if (temp->getKey() > newnode->getKey())
      temp->setLeft(newnode);
   else
      temp->setRight(newnode);
   newnode->setParent(temp);
   return true;
}
void AVL:: read_txt()
{
   ifstream file;
   file.open("avl.txt");
   int x;
   while (file >> x)
      insertNodeAVL(new Node(x));
   file.close();
   cout << "AVL tree read from file: ";
   NLR(getRoot());
}
bool AVL ::dltNode(Node *p)
{
   if (p == NULL) return false;
   else if (p->getLeft() == NULL && p->getRight() == NULL)
   {
      if (p->getParent()->getLeft() == p)
         p->getParent()->setLeft(NULL);
      else p->getParent()->setRight(NULL);
      delete p;
   }
   else
   {
      Node *temp = p;
      if (temp->getLeft() != NULL)
      {
         temp = temp->getLeft();
         while (temp->getRight() != NULL)
            temp = temp->getRight();
         p->setKey(temp->getKey());
         p->setDup(temp->getDup());
         dltNode(temp);
      }
      else
      {
         temp = temp->getRight();
         while (temp->getLeft() != NULL)
            temp = temp->getLeft();
         p->setKey(temp->getKey());
         p->setDup(temp->getDup());
         dltNode(temp);
      }
   }
   Node *x = p->getParent();
   while(x != NULL)
   {
      int bal = checkBal(x);
      switch (bal)
      {
      case 0: case 1: case -1:
         break; // Can bang
      case 2:
         if (checkBal(x->getLeft()) >= 0) // LEFT-LEFT
            x = rightRotate(x);
         else // Left-Right
         {
            x->setLeft(leftRotate(x->getLeft()));
            x = rightRotate(x);
         }
         break;
      case -2:
         if (checkBal(x->getRight()) <= 0) // RIGHT-RIGHT
            x = leftRotate(x);
         else // Right-left
         {
            x->setRight(rightRotate(x->getRight()));
            x = leftRotate(x);
         }
         break;
      }
      if (x->getParent() == NULL)
         root = x;
      x = x->getParent();
   }
   return true;
}