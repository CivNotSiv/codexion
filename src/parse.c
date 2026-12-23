#include <parse.h>

static int	parse_char(char *str)
{
	size_t	i;
	int		val;

	i = -1;
	val = 0;
	while (++i < strlen(str))
	{
		if (!(str[i] <= '9' && str[i] >= '0'))
			return (-1);
		val *= 10;
		val += str[i] - '0';
	}
	return (val);
}

static int	validate_input(char **argv)
{
	int	i;

	i = 0;
	while (++i <= 7)
		if (parse_char(argv[i]) < 0)
			return (0);
	if (strcmp(argv[8], "fifo") != 0 && strcmp(argv[8], "edf") != 0)
		return (0);
	return (1);
}

t_settings	*load_argv(char **argv)
{
	int			i;
	t_settings	*set;

	if (!validate_input(argv))
		return (NULL);
	set = malloc(sizeof(t_settings));
	if (!set)
		return (NULL);
	i = -1;
	while (++i < 7)
		*((&set->number_of_coders) + i) = parse_char(argv[i + 1]);
	set->scheduler = strcmp(argv[8], "edf");
	return (set);
}
