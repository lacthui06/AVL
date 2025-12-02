#include <bits/stdc++.h>
#include "avl.h"
using namespace std;

int main()
{
   AVL tree;

   // Thêm vài sinh viên mẫu
   tree.insertNode(new Node("SV001", "Nguyen Van C", "CNTT", "12/05/2004", 3.2, 1));
   tree.insertNode(new Node("SV002", "Tran Thi A", "KinhTe", "01/02/2005", 3.8, 0));
   tree.insertNode(new Node("SV003", "Le Van B", "Y", "20/11/2003", 2.9, 1));

   cout << "=== Danh sach sinh vien (NLR) ===\n";
   tree.NLR(tree.getRoot());

   cout << "\n\n=== Tim kiem sinh vien SV002 ===\n";
   tree.search("SV002");
   
   Node *p = tree.getRoot();
   while (p && p->getID() != "SV003")
   {
      if ("SV003" < p->getID())
         p = p->getLeft();
      else
         p = p->getRight();
   }
   if (p)
      tree.dltNode(p);
   cout << "\n=== Danh sach sau khi xoa SV003 ===\n";
   tree.NLR(tree.getRoot());
   return 0;
}
