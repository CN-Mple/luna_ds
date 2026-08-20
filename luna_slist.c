/* luna_slist.c */
#include "luna_slist.h"

void luna_slist_append(struct s_node **head, struct s_node *node)
{
	node->next = *head;
	*head = node;
}

bool luna_slist_remove(struct s_node **head, struct s_node *node)
{
	struct s_node **n = head;
	while (*n) {
		if (*n == node) {
			*n = node->next;
			return true;
		}
		n = &(*n)->next;
	}
	return false;
}

