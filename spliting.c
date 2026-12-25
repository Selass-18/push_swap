/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   spliting.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idaitihy <idaitihy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 10:30:11 by idaitihy          #+#    #+#             */
/*   Updated: 2026/12/25 18:36:10 by idaitihy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_words(char *s)
{
    int i = 0;
    int count = 0;
    while(s[i] != '\0')
    {
        while(s[i] == ' ' && s[i] != '\0')
            i++;
        if(s[i] != ' ' && s[i] != '\0')
        {
            count++;
            while(s[i] != ' ' && s[i] != '\0')
                i++;
        }
    }
    return count;
}

static char	*copy_word(char *s, int len)
{
	char	*copy;
	int		i;

	copy = malloc(len + 1);
	if (!copy)
		return (NULL);
	i = 0;
	while (i < len)
	{
		copy[i] = s[i];
		i++;
	}
	copy[i] = '\0';
	return (copy);
}

void	ft_free_split(char **arr)
{
	int	i;

	if(!arr)
        return ;
    
	i = 0;
	while(arr[i] != NULL){
        free(arr[i]);
        i++;
    }
    free(arr);
}

int main (){
    char str[] = "idriss a a a a ";
    printf("%d\n", count_words(str));
}