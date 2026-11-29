#pragma once


#include "minimal_linuxatlas.h"

//cpu core structure
typedef struct LA_CPU_Core{
    uint32_t cpu_freq;
    uint32_t cpu_core_count;

}LA_CPU_Core;

//cpu info
typedef struct LA_CPU_Result{
    char *cpu_name;
    char *cpu_vendor;

    const char *micro_architecture;

    uint16_t numa_nodes;


    uint32_t freq_base;
    uint32_t freq_max;


    LA_CPU_Core core_type[16];   //[frequency,core count]

}LA_CPU_Result;
