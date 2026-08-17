#include "codexion.h"
#include <stdio.h>

int ft_isdigit(char c) {
    return (c >= '0' && c <= '9'); 
}

static  char *valid_input(char *str)
{
        int  i = 0;
        int lenght;
        char *number;
        while (str[i] >= 9 && str[i] <= 13 || str[i] == 32 )
            i++;
        if (str[i] == '+')
            i++;
        else if (str[i] == '-')
            error_exit("ERROR: Negative Number !");
        number = &str[i];
        lenght = strlen(number);
        i = 0;
        while (i < lenght){
            if (!ft_isdigit(number[i]))
                error_exit("ERROR: invalid argument non digit!");
            i++;
            }
        if (lenght > 10)
            error_exit("ERROR: Big value , INT MAX is the limit!");
        return number;
    }
static long ft_atol(char *str)
    {
        long num;
        num = 0;
        char *tmp;
        tmp = valid_input(str);
        int i = 0;
        while (tmp[i] >= '0' && tmp[i] <= '9')
        {
            num = (num * 10) + tmp[i] - '0';
            i++;
        }
        if (num > LONG_MAX)
        {
            error_exit("ERROR: Big value , LONG MAX is the limit!");
        }
        return num;
    }


void parse_input(t_system *system, char **av)
    {

        system->coder_nbr = ft_atol(av[0]);
        system->time_to_burnut = ft_atol(av[1]) * 1e3;
        system->time_to_compile = ft_atol(av[2]) * 1e3;
        system->time_to_debug = ft_atol(av[3]) * 1e3;
        system->time_to_refactor = ft_atol(av[4]) * 1e3;
        system->nbr_limit_compiles = ft_atol(av[5])* 1e3;
        system->dongle_cooldown = ft_atol(av[6]) * 1e3;
        if (!strcmp(av[7], "fifo"))
            system->scheduler = FIFO;
        else if (!strcmp(av[7], "edf"))
            system->scheduler = EDF;
        else
            error_exit("ERROR: Unknown schedular name!, should be fifo or edf");
    }
