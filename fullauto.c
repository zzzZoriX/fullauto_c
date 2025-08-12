#include "fullauto.h"

static void*
gv(const Auto* ptr){
    return ptr->sv;
}

static size_t
gs(const Auto* ptr){
    return ptr->current_size;
}


void
def_auto(Auto* ptr){
    ptr->get_value = gv;
    ptr->size = gs;

    ptr->sv = NULL;
    ptr->current_size = 0;
}

void
free_auto(Auto* ptr){
    free(ptr->sv);
    
    ptr->current_size = 0;
    ptr->size = NULL;
    ptr->get_value = NULL;
}

void
assign_1b(Auto* ptr, const char v){
    if(ptr->current_size && ptr->sv){
        free(ptr->sv);
        ptr->sv = NULL;
    }
    
    ptr->current_size = 1;

    ptr->sv = (char*)malloc(sizeof(char));
    if(!ptr->sv){
        ptr->current_size = LONG_LONG_MAX;
        ptr->sv = NULL;

        return;
    }

    memcpy(ptr->sv, &v, sizeof(char));
}

void
assign_2b(Auto* ptr, const short v){
    if(ptr->current_size && ptr->sv){
        free(ptr->sv);
        ptr->sv = NULL;
    }

    ptr->current_size = 2;

    ptr->sv = (short*)malloc(sizeof(short));
    if(!ptr->sv){
        ptr->current_size = LONG_LONG_MAX;
        ptr->sv = NULL;

        return;
    }

    memcpy(ptr->sv, &v, sizeof(short));
}

void
assign_4b_d(Auto* ptr, const int32_t v){
    if(ptr->current_size && ptr->sv){
        free(ptr->sv);
        ptr->sv = NULL;
    }

    ptr->current_size = 4;

    ptr->sv = (int32_t*)malloc(sizeof(int32_t));
    if(!ptr->sv){
        ptr->current_size = LONG_LONG_MAX;
        ptr->sv = NULL;

        return;
    }

    memcpy(ptr->sv, &v, sizeof(int32_t));
}

void
assign_4b_f(Auto* ptr, const float v){
    if(ptr->current_size && ptr->sv){
        free(ptr->sv);
        ptr->sv = NULL;
    }

    ptr->current_size = 4;

    ptr->sv = (float*)malloc(sizeof(float));
    if(!ptr->sv){
        ptr->current_size = LONG_LONG_MAX;
        ptr->sv = NULL;

        return;
    }

    memcpy(ptr->sv, &v, sizeof(float));
}

void
assign_8b_d(Auto* ptr, const int64_t v){
    if(ptr->current_size && ptr->sv){
        free(ptr->sv);
        ptr->sv = NULL;
    }
    
    ptr->current_size = 8;

    ptr->sv = (int64_t*)malloc(sizeof(int64_t));
    if(!ptr->sv){
        ptr->current_size = LONG_LONG_MAX;
        ptr->sv = NULL;

        return;
    }

    memcpy(ptr->sv, &v, sizeof(int64_t));
}

void
assign_8b_f(Auto* ptr, const double v){
    if(ptr->current_size && ptr->sv){
        free(ptr->sv);
        ptr->sv = NULL;
    }

    ptr->current_size = 8;

    ptr->sv = (double*)malloc(sizeof(double));
    if(!ptr->sv){
        ptr->current_size = LONG_LONG_MAX;
        ptr->sv = NULL;

        return;
    }

    memcpy(ptr->sv, &v, sizeof(double));
}