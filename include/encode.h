#pragma once

typedef struct node{
  int symbol; // シンボル(ダミーノードは-1)
  int count;  // 出現回数
  struct node *left;
  struct node *right;
} Node;

// ファイルをエンコードし木のrootへのポインタを返す
Node *encode(const char *filename,int *length);
// Treeを操作して表示する
void traverse_tree(const int depth,const Node *root,const int huffman, int *length);
