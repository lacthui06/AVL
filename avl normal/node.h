#pragma once
using namespace std;
#include <bits/stdc++.h>
class Node
{
private:
   Node *left;
   Node *right;
   Node *parent;
   int key;
   int height;
   int dup;//cho biet lan trung lap cua 1 phan tu
public:
   Node()
   {
      left = NULL;
      right = NULL;
      parent = NULL;
      key = 0;
      height = 0;
      dup = 0;
   }
   Node(int k)
   {
      left = NULL;
      right = NULL;
      parent = NULL;
      key = k;
      height = 0;
      dup = 0;
   }
   virtual ~Node()
   {
      //dest
   }
   Node *getLeft() { return left; }
   void setLeft(Node *val) { left = val; }
   Node *getRight() { return right; }
   void setRight(Node *val) { right = val; }
   Node *getParent() { return parent; }
   void setParent(Node *val) { parent = val; }
   int getKey() { return key; }
   void setKey(int val) { key = val; }
   int getHeight() { return height; }
   void setHeight(int val) { height = val; }
   int getDup(){return dup;}
   void upDup(){dup++;}
   void deDup(){dup--;}
   void setDup(int d){ dup = d;}
};