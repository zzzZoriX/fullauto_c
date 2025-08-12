#ifndef FULLAUTO_H
#define FULLAUTO_H

#include <stdbool.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>

typedef struct 
Auto {
    size_t current_size;                    // be returned when user will use a size finction
    void* sv;                               // the field which will be store a value
    void* (*get_value)(const struct Auto*); // will be use for assign to other variables
    size_t (*size)(const struct Auto*);     // will return the current size of storing data
/*
    TODO:
        make compare function for this struct
        that will be work with all other types
*/
} Auto;

/**
 * @brief define auto variable
 * 
 * @param ptr   pointer to Auto variable
 */
void
def_auto(Auto* ptr);

/**
 * @brief clear allocated memory for value
 * 
 * @param ptr   pointer to Auto variable
 */
void
free_auto(Auto* ptr);

/*
    TODO:
        make generalized assign function for all types
        and literal constants
*/

// functions for assign an Auto variables
// 1/2/4/8 - size of data type in bytes
// _d / _f - decimal or float num
void
assign_1b(Auto*, const char);

void
assign_2b(Auto*, const short);

void
assign_4b_d(Auto*, const int32_t);

void
assign_4b_f(Auto*, const float);

void
assign_8b_d(Auto*, const int64_t);

void
assign_8b_f(Auto*, const double);

#endif // FULLYAUTO_H