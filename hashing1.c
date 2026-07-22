#include <stdio.h> 
#include <stdlib.h>
#define TABLE_SIZE 11	/* a small prime */ 
#define EMPTY_SLOT INT_MIN
#define DELETED_SLOT (INT_MIN + 1)
/*Separate Chaining */ typedef struct Node {
int key;
struct Node *next;
} Node;
Node* chain_table[TABLE_SIZE]; void init_chaining() {
for (int i = 0; i < TABLE_SIZE; ++i) chain_table[i] = NULL;
}
int hash_fn(int key) {
int h = key % TABLE_SIZE; if (h < 0) h += TABLE_SIZE;
return h;
}

 
void chaining_insert(int key) { int idx = hash_fn(key);
Node *newnode = malloc(sizeof(Node)); if (!newnode) { perror("malloc"); return; } newnode->key = key;
newnode->next = chain_table[idx]; chain_table[idx] = newnode;
printf("Inserted %d at chain index %d\n", key, idx);
}
Node* chaining_search_node(int key, int *out_idx) { int idx = hash_fn(key);
Node *cur = chain_table[idx]; while (cur) {
if (cur->key == key) {
if (out_idx) *out_idx = idx; return cur;
}
cur = cur->next;
}
return NULL;
}
void chaining_delete(int key) { int idx = hash_fn(key);
Node *cur = chain_table[idx], *prev = NULL; while (cur) {
if (cur->key == key) {
if (prev) prev->next = cur->next; else chain_table[idx] = cur->next; free(cur);
printf("Deleted %d from chain index %d\n", key, idx); return;
}
prev = cur;
cur = cur->next;
}
printf("%d not found in chaining table.\n", key);
}
void chaining_display() {
for (int i = 0; i < TABLE_SIZE; ++i) { printf("[%2d]:", i);
Node *cur = chain_table[i]; while (cur) {
printf(" -> %d", cur->key); cur = cur->next;
}
printf(" -> NULL\n");
}
}