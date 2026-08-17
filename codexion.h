#include <stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<pthread.h>

#include<sys/time.h>
# include <string.h>
#include<limits.h>


void error_exit(const char *error);

typedef pthread_mutex_t t_mutex;

typedef struct system t_system;


typedef enum s_scheduler
{
	FIFO,
	EDF
}t_scheduler;		

typedef struct dongle
{
    t_mutex dongle;
    long dongle_id;
    long available_time;
    queue *dongle_queue;
    t_mutex queue_mutex;
    pthread_cond_t queue_condition; 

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
    t_mutex coder_mutex;
    t_system *system;
} coder;

typedef struct system
{
    long  coder_nbr;
    long time_to_burnut;
    long time_to_compile;
    long time_to_debug;
    long time_to_refactor;
    long dongle_cooldown;
    long nbr_limit_compiles;
    long start_summilation;
    long end_simulation;
    t_mutex system_mutex;
    t_scheduler scheduler;
    pthread_t monitor;
    int done;
    dongle *dongles;
    coder *coders;

}t_system;

/*queue implemetation */
typedef void* key_of;

typedef struct node {
    void *value;
    struct node *next;
} node;


typedef struct queue {
    node *head;
    node *tail;
    unsigned int size;
    key_of fonction;

} queue;

/*queue end*/


void parse_input(t_system *system, char **av);