#include "push_swap"

int get_pivot(t_stack *stack, int count)
{
    int min;
    int max;
    int i;
    int pivot;

    i = 1;
    min = stack->index[0];
    max = stack->index[0];
    while (i < count)
    {
        if(stack->index[i] < min)
            min = stack->index[i];
        if(stack->index[i] > max)
            max = stack->index[i];
        i++;
    }
    pivot = (min + max)/2;
    return (pivot);
}
        //************************* make sure zaineh's code handels index and values 
        //************************* make sure zaineh's pb function handels size changing
        
int part_a(t_stack *a, t_stack *b, int pivot, int count)
{
    int i;
    int pushed;
    int rotated;

    i = 0;
    pushed = 0;
    rotated = 0;
    while (i < count)
    {
        if (a->index[0] <= pivot)
        {
            pb(a, b);
            pushed++;
        }
        else
        {
            ra(a);
            rotated++;
        }
        i++;
    }
    while (rotated > 0)
    {
        rra(a);
        rotated--;
    }
    return (pushed);
}

int part_b(t_stack *a, t_stack *b, int pivot, int count)
{
    int i;
    int pushed;
    int rotated;

    i = 0;
    pushed = 0;
    rotated = 0;
    while (i < count)
    {
        if (b->index[0] > pivot)
        {
            pa(a, b);
            pushed++;
        }
        else
        {
            rb(b);
            rotated++;
        }
        i++;
    }
    while (rotated > 0)
    {
        rrb(b);
        rotated--;
    }
    return (pushed);
}

void    quick_sort_b(t_stack *a, t_stack *b, int count)
{
    int pivot;
    int moved;

    if (count <= 1)
        return ;
    pivot = get_pivot(b, count);
    moved = part_b(a, b, pivot, count);
    quick_sort_b(a, b, count - moved);
    quick_sort_a(a, b, moved);
    while (moved > 0)
    {
        pb(a, b);
        moved--;
    }
}

void quick_sort_a(t_stack *a, t_stack *b, int count)
{
    int pivot;
    int moved;

    if (count <= 1)
        return ;
    pivot = get_pivot(a, count);
    moved = part_a(a, b, pivot, count);
    quick_sort_a(a, b, count - moved);
    quick_sort_b(a, b, moved);
    while (moved > 0)
    {
        pa(a, b);
        moved--;
    }
}

Quick_sort(t_stack a, t_stack b)
{
	
}
