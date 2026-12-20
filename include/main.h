#ifndef MAIN_H
# define MAIN_H
# include <stdio.h>

enum e_scheduler
{
	FIFO,
	EDF
};

typedef struct s_settings
{
	int					number_of_coders;
	int					tt_burnout;
	int					tt_compile;
	int					tt_debug;
	int					tt_refactor;
	int					no_compiles;
	int					dongle_cd;
	enum e_scheduler	scheduler;
}	t_settings;

#endif