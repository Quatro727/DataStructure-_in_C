/* Sequential Search */
#include <stdio.h>

int seq_search(int key, int list[], int low, int high);

int main(void)
{
    int key;
    int list[10] = {1, 22, 34, 51, 34, 21, 99, 100, 10, 2};


    printf("Enter a key: ");
    scanf("%d", &key);

    key = seq_search(key, list, 0, 10);
    
    if (key < 0 )
        printf("The key isn't existed in list.\n");

    printf("Index of key in list: %d\n", key);

    return 0;
}

int seq_search(int key, int list[], int low, int high)
{
    int i;

    for (i = low; i <= high; i++) {
        if (list[i] == key)
            return i;
    }
    return -1;
}
/* [ Better version of sequential search ]
 * int seq_Search(int key, int list[], int low, int high)
 * {
 *      int i;
 *
 *      list[high + 1] = key;
 *      for (i = low; list[i] != key; i++)
 *          ;
 *      if (i == (high +1)) 
 *          return -1'
 *      else 
 *          return i;
 * }
 */
