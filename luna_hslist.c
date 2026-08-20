/* luna_hslist.c */#include "luna_hslist.h"

void luna_hslist_append(struct hs_list *list, struct hs_node *node)
{
	if (!list || !node) {
		return;
	}
	node->next = NULL;
	if (list->tail == NULL) {
		list->head = node;
		list->tail = node;
	} else {
		list->tail->next = node;
		list->tail       = node;
	}
}

bool luna_hslist_remove(struct hs_list *list, struct hs_node *node)
{
	if (!list || !node || !list->head) {
		return false;
	}
	struct hs_node **walk = &list->head;
	while (*walk != NULL) {
		if (*walk == node) {
			*walk = node->next;
			if (list->tail == node) {
				list->tail = *walk;
			}
			node->next = NULL;
			return true;
		}
		walk = &(*walk)->next;
	}
	return false;
}

bool luna_hslist_is_empty(const struct hs_list *list)
{
	return (list == NULL) || (list->head == NULL);
}

void luna_hslist_merge(struct hs_list *dst, struct hs_list *src)
{
	if (!dst || !src) {
		return;
	}
	if (src->head == NULL) {
		return;
	}
	dst->head = src->head;
	dst->tail = src->tail;

	src->head = NULL;
	src->tail = NULL;
}

struct hs_node* luna_hslist_get(struct hs_list *list)
{
	if (!list || list->head == NULL) {
		return NULL;
	}
	struct hs_node *node = list->head;
	list->head = node->next;
	node->next = NULL;

	if (list->head == NULL) {
		list->tail = NULL;
	}
	return node;
}
