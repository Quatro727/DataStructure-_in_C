#include "huffman.h"

int main(void)
{
    char ch_list[] = { 's', 'i', 'n', 't', 'e' };
    int freq[] = {4, 6, 8, 12, 15};

    huffman_tree(freq, ch_list, 5);

    return 0;
}
