/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philosophers.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dminh <dminh@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 16:55:03 by dminh             #+#    #+#             */
/*   Updated: 2026/01/16 15:32:41 by dminh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosophers.h"

void	*thread_routine(void *data)
{
	t_counter	*counter;
	int	i;

	counter = (t_counter *)data;
	i = 0;
	while (i < 7000)
	{
		pthread_mutex_lock(&counter->mutex);
		counter->counter++;
		pthread_mutex_unlock(&counter->mutex);
		i++;
	}
	return (NULL);
}

int	main(void)
{
	pthread_t	tid1;
	pthread_t	tid2;
	t_counter	counter;

	pthread_mutex_init(&counter.mutex, NULL);
	counter.counter = 0;
	pthread_create(&tid1, NULL, thread_routine, &counter);
	pthread_create(&tid2, NULL, thread_routine, &counter);
	pthread_join(tid1, NULL);
	pthread_join(tid2, NULL);
	pthread_join(tid1, NULL);
	if (counter.counter != 14000)
		printf("Wrong number : %d\n", counter.counter);
	else
		printf("counter = %d\n", counter.counter);
	return (0);
}
