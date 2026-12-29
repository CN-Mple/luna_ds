/* luna_dlist.h */
#ifndef LUNA_DLIST_H
#define LUNA_DLIST_H

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>

struct d_node {
	struct d_node *prev;
	struct d_node *next;
};

struct d_list {
	struct d_node *head;
	struct d_node *tail;
	uint32_t count;
};

void luna_dnode_init(struct d_node *node);
void luna_dlist_init(struct d_list *list);

uint32_t luna_dlist_size(const struct d_list *list);
bool luna_dlist_is_empty(const struct d_list *list);

struct d_node *luna_dlist_peek_head(const struct d_list *list);
struct d_node *luna_dlist_peek_tail(const struct d_list *list);

void luna_dlist_append_head(struct d_list *list, struct d_node *node);
void luna_dlist_append_tail(struct d_list *list, struct d_node *node);

struct d_node *luna_dlist_remove_head(struct d_list *list);
struct d_node *luna_dlist_remove_tail(struct d_list *list);

#define container_of(ptr, type, member) \
			((type *)((char *)(ptr) - offsetof(type, member)))

#endif
