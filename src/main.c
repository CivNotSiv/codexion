#include <main.h>
#include <parse.h>

static int	print_argcerr(void)
{
	const char	*err = "INVALID ARGS, EXPECTED INPUT:\n"
		"./codexion number_of_coders time_to_burnout "
		"time_to_compile time_to_debug time_to_refactor "
		"number_of_compiles_required dongle_cooldown scheduler";

	printf("%s\n", err);
	return (1);
}

static int	print_setterr(void)
{
	const char	*err = "FAILED TO LOAD ARGS:\n"
		"invalid parameter passed: args shouldn't have negative values, "
		"strings (excluding scheduler) or invalid scheduelers";

	printf("%s\n", err);
	return (1);
}

int	main(int argc, char **argv)
{
	t_settings	*set;

	if (argc != 9)
		return (print_argcerr());
	set = load_argv(argv);
	if (!set)
		return (print_setterr());
	// start_threading(set);
}
