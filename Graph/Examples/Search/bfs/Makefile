test: test.o bfs_adj_mat.o queue.o
	gcc -o test test.o bfs_adj_mat.o queue.o
test.o: test.c bfs_adj_mat.h
	gcc -c test.c
bfs_adj_mat.o: bfs_adj_mat.c bfs_adj_mat.h queue.h
	gcc -c bfs_adj_mat.c
queue.o: queue.c queue.h
	gcc -c queue.c

