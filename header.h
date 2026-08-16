#include <stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<pthread.h>

#include<sys/time.h>
#include<limits.h>

typedef pthread_mutex_t t_mutex;

typedef struct system t_system;


typedef struct dongle
{
    t_mutex dongle;
    long dongle_id;
    bool is_available;

}dongle;

typedef struct coder
{
    long id;
    long compile_counter;
    bool is_finish;
    long last_time_comple;
    dongle *left_dongle;
    dongle *right_dongle;
    pthread_t thread_id;
    t_system *system
} coder;

typedef struct system
{
    long  coder_nbr;
    long time_to_burnut;
    long time_to_compile;
    long time_to_debug;
    long time_to_refactor;
    long nbr_limit_compiles;
    long start_summilation;
    long end_simulation;
    dongle *dongles;
    coder *coders;

}system;