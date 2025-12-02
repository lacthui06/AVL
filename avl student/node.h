#pragma once
using namespace std;
#include <bits/stdc++.h>
class Node
{
private:
   Node *left;
   Node *right;
   Node *parent;
   int height;
   string id, name, major, birth;
   float gpa;
   bool sex;
public:
   Node()
   {
      left = NULL;
      right = NULL;
      parent = NULL;
      height = 0;
      id = "";
      name = "";
      major = "";
      birth = "";
      gpa = 0;
      sex = 0;
   }
   Node(string _id, string n, string m, string b, float _gpa, bool s)
   {
      left = NULL;
      right = NULL;
      parent = NULL;
      id = _id;
      name = n;
      major = m;
      birth = b;
      gpa = _gpa;
      sex = s;
      height = 1;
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

   string getBirth() { return birth; }
   void setBirth(string val) { birth = val; }
   string getID() { return id; }
   void setID(string val) { id = val; }
   string getName() { return name; }
   void setName(string val) { name = val; }
   string getMajor() { return major; }
   void setMajor(string val) { major = val; }
   float getGPA(){ return gpa;}
   void setGPA(float val){ gpa = val;}
   bool getSex(){return sex;}
   void setSex(bool s) {sex = s;}

   int getHeight() { return height; }
   void setHeight(int val) { height = val; }
};