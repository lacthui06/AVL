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
bool AVL ::insertNode(Node *newnode)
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
      if (p->getID() > newnode->getID())
         p = p->getLeft();
      else if (p->getID() < newnode->getID())
         p = p ->getRight();
      else return true;
   }
   if (temp->getID() > newnode->getID())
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
         if (bal > 1 && newnode->getID() < x->getLeft()->getID()) // LEFT-LEFT
            x = rightRotate(x);
         else // Left-Right
         {
            x->setLeft(leftRotate(x->getLeft()));
            x = rightRotate(x);
         }
         break;
      case -2:
         if (bal < -1 && newnode->getID() > x->getRight()->getID()) // RIGHT-RIGHT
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
   cout << p->getID() << " | " << p->getName() << " | " << p->getMajor() << " | "
        << p->getGPA() << " | ";
   if (p->getSex() != 0)
      cout << "male";
   else
      cout << "female";
   cout<<endl;
   NLR(p->getLeft());
   NLR(p->getRight());
}
void AVL:: search(string _id)
{
   Node *p = root;
   while (p != NULL)
   {
      if (_id < p->getID())
         p = p->getLeft();
      else if (_id > p->getID())
         p = p->getRight();
      else break;
   }
   cout<< p->getID()<<" | "<<p->getName()<< " | "<< p->getMajor()<<" | "
   <<p->getGPA()<<" | ";
   if (p->getSex()!=0) cout<<"male";
   else cout<<"female";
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
         p->setID(temp->getID());
         p->setName(temp->getName());
         p->setBirth(temp->getBirth());
         p->setMajor(temp->getMajor());
         p->setGPA(temp->getGPA());
         p->setSex(temp->getSex());
         dltNode(temp);
      }
      else
      {
         temp = temp->getRight();
         while (temp->getLeft() != NULL)
            temp = temp->getLeft();
         p->setID(temp->getID());
         p->setName(temp->getName());
         p->setBirth(temp->getBirth());
         p->setMajor(temp->getMajor());
         p->setGPA(temp->getGPA());
         p->setSex(temp->getSex());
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