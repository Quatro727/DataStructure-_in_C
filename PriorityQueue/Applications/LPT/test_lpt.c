#include "heap.h"

#define JOBS 7
#define MACHINES 3

int main(void)
{
    int i;
    int jobs[JOBS] = {8, 7, 6, 5, 3, 2, 1};
    element m = { 0, 0 };

    HeapType *h;
    h = create();
    init(h);

    for (i = 0; i < MACHINES; i++) {
        m.id = i + 1;
        m.avail = 0;
        insert_min_heap(h, m);
    }
    
    for (i = 0; i < JOBS; i++) {
        m = delete_min_heap(h);
        printf("Allocate JOB #%d to MACHINE #%d at time:%02d ~ time:%02d.\n", i, m.id, m.avail, m.avail + jobs[i] - 1);

        m.avail += jobs[i];
        insert_min_heap(h, m);
    }
    
    return 0;
}
