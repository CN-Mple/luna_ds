/* luna_hslist.h */
#ifndef LUNA_HSLIST_H
#define LUNA_HSLIST_H

#include <stdbool.h>
#include <stddef.h>

struct hs_node {
    struct hs_node *next;
};

struct hs_list {
    struct hs_node *head;
    struct hs_node *tail;
};

#define container_of(ptr, type, member) \
			((type *)((char *)(ptr) - offsetof(type, member)))

void luna_hslist_append(struct hs_list *list, struct hs_node *node);
bool luna_hslist_remove(struct hs_list *list, struct hs_node *node);

bool luna_hslist_is_empty(const struct hs_list *list);

void luna_hslist_merge(struct hs_list *dst, struct hs_list *src);
struct hs_node* luna_hslist_get(struct hs_list *list);

#endif