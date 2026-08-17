#include "codexion.h"

int main(int ac, char **av)
{
    
    if(ac == 9 )
    {
        t_system *system = malloc(sizeof(t_system));
        parse_input(system, av + 1);
         printf("========== SYSTEM ==========\n");

        printf("coder_nbr          : %ld\n", system->coder_nbr);
        printf("time_to_burnut     : %ld\n", system->time_to_burnut);
        printf("time_to_compile    : %ld\n", system->time_to_compile);
        printf("time_to_debug      : %ld\n", system->time_to_debug);
        printf("time_to_refactor   : %ld\n", system->time_to_refactor);
        printf("dongle_cooldown    : %ld\n", system->dongle_cooldown);
        printf("nbr_limit_compiles : %ld\n", system->nbr_limit_compiles);
        // printf("start_simulation   : %ld\n", system->start_summilation);
        // printf("end_simulation     : %ld\n", system->end_simulation);
        // system_init(&system);
        // system_start(&system);
        // clean(&system);
        free(system);
    }
    else
    {
        error_exit("Wrong input");
    }
}