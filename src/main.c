#include <stdio.h>
#include "encode.h"

int main(int argc, char **argv) {
    if (argc != 2) {
        fprintf(stderr, "usage: %s <filename>\n",argv[0]);
        return 1;
    }

    int input_length=0;
    Node *root = encode(argv[1],&input_length);
    if (root == NULL) {
        return 1;
    }
    int compressed_length=0;
    traverse_tree(0,root,0,&compressed_length);
    printf("符号化後の合計ビット数: %d bits (元のファイル: %d bits)\n",compressed_length,input_length);
    printf("圧縮率: %f %%", 100*(double)compressed_length/input_length);

    return 0;
}
