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

int part(t_stack *a, t_stack *b, int pivot, int count)
{
    int i;
    int sizeA;
    int moved_to_b;
    int rotated;

    rotated = 0;
    moved_to_b = 0;
    sizeA = count;
    i = 0;
    while (i < sizeA)
    {
        //************************* make sure zaineh's code handels index and values 
        //************************* make sure zaineh's pb function handels size changing
        if (a->index[0] > pivot)
        {
            ra(a);
            rotated++;
        }
        else if (a->index[0] <= pivot)
        {
            pb(a, b);
            moved_to_b++;
        }
        i++;
    }
    while (rotated > 0)
    {
        rra(a);
        rotated--;
    }    
    return (moved_to_b);
}

void quick_sort_a(t_stack *a, t_stack *b, int count)
{
    int pivot;
    int moved_to_b;

    if (count <= 1)
        return ;
    pivot = get_pivot(a, count);
    moved_to_b = part(a, b, pivot, count);
    quick_sort_a(a, b, count - moved_to_b);
    quick_sort_b(a, b, moved_to_b);

}

Quick_sort(t_stack a, t_stack b)
{
	
}
