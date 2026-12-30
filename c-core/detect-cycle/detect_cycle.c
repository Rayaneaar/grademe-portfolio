#include "list.h"
#include <stddef.h>

int	detect_cycle(ListNode *list)
{
    ListNode *current;
    ListNode *fast;
    current = list;
    fast = list;
    while (fast && fast->next)
    {
        current = current->next;
        fast = fast->next->next;
        if (current == fast)
            return 1;
    }
	return (0);
}
