int	ft_fibonacci(int index)
{
	if (index < 0)
		return (0);
	if (index == 1 || index ==2)
		return (1);
	else
		return (ft_fibonacci(index - 1) + ft_fibonacci(index - 2));
}

#include <stdio.h>
int	main()
{
	int	index =0;

	printf("Number of fibonacci sequence at index %d = %d\n", index, ft_fibonacci(index));
	
	for(int i = 0; i < 10; i++)
		printf(%d\n, ft_fibonacci(i));
}
