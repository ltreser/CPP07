#ifndef ITER_HPP
#define ITER_HPP

#include <cstddef>

template <typename T, typename F>
void iter(T *array, size_t len, F ft)
{
	size_t i = 0;
	while (i < len)
	{
		ft(array[i]);
		i++;
	}
}

template <typename T, typename F>
void iter(const T *array, size_t len, F ft)
{
        size_t i = 0;
        while (i < len)
        {
                ft(array[i]);
                i++;
        }
}

#endif
