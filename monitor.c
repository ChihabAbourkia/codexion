void monitor();
void check_for_burnout();
void check_if_all_done();


long edf(coder* code){
    return code->last_time_comple;

} 

long fifo(coder* code){
    return -(code->last_time_comple);

} 