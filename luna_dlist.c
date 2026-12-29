/* luna_dlist.c */
#include "luna_dlist.h"

void luna_dnode_init(struct d_node *node)
{
	node->prev = NULL;
	node->next = NULL;
}

void luna_dlist_init(struct d_list *list)
{
	list->head  = NULL;
	list->tail  = NULL;
	list->count = 0;
}

bool luna_dlist_is_empty(const struct d_list *list)
{
	return list->count == 0;
}

uint32_t luna_dlist_size(const struct d_list *list)
{
	return list->count;
}

struct d_node *luna_dlist_peek_head(const struct d_list *list)
{
	return (list->count) ? list->head : NULL;
}

struct d_node *luna_dlist_peek_tail(const struct d_list *list)
{
	return (list->count) ? list->tail : NULL;
}

void luna_dlist_append_head(struct d_list *list, struct d_node *node)
{
	if (!(list->head)) {
		list->head = node;
		list->tail = node;
	} else {
		list->head->prev = node;
		node->next       = list->head;
		node->prev       = NULL;
		list->head       = node;
	}
	list->count++;
}

void luna_dlist_append_tail(struct d_list *list, struct d_node *node)
{
	if (!(list->head)) {
		list->head = node;
		list->tail = node;
	} else {
		node->prev       = list->tail;
		list->tail->next = node;
		node->next       = NULL;
		list->tail       = node;
	}
	list->count++;
}

struct d_node *luna_dlist_remove_head(struct d_list *list)
{
        struct d_node *head = list->head;
        if (!head) {
                return NULL;
        }

        list->head = head->next;
        if (list->head) {
                list->head->prev = NULL;
        } else {
                list->tail       = NULL;
        }
        list->count--;

        luna_dnode_init(head);
        return head;
}

struct d_node *luna_dlist_remove_tail(struct d_list *list)
{
        struct d_node *tail = list->tail;
        if (!tail) {
                return NULL;
        }

        list->tail = tail->prev;
        if (list->tail) {
                list->tail->next = NULL;
        } else {
                list->head       = NULL;
        }
        list->count--;

        luna_dnode_init(tail);
        return tail;
}