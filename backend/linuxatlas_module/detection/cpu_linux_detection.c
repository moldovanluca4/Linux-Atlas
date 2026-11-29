#pragma once

#include "cpu_detection.h"

#include <sys/sysinfo.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <dirent.h>
#include <fcntl.h>
#include <ctype.h>
#include <stdio.h>


static void count_numa_nodes(LA_CPU_Result* cpu){
    DIR *dir = opendir("/sys/devices/system/node");

    if(dir == NULL){
        return;
    }

    struct dirent* entry;

    while((entry = readdir(dir)) != NULL) {

        if(entry->d_type != DT_DIR && entry->d_type != DT_UNKNOWN){
            continue;
        }

        if(strncmp(entry->d_name, "node", 4) == 0 && isdigit((unsigned char) entry->d_name[4])){
            cpu->numa_nodes++;
        }
    }
    closedir(dir);
}

//adding support for MediaTek processors - used in Iot, Wifi routers, AP (in many other devices such smartphones tablets etc.)

static void detect_mediatek_chips(LA_CPU_Result *cpu){

    assert(cpu->cpu_name != NULL && strlen(cpu->cpu_name) >= 2);
    uint32_t code = (uint32_t) strtoul(cpu->cpu_name + 2, NULL, 10);         //remove trailing MT - ex MT7621 -> 7621

    const char *name = NULL;

    switch(code){

        case 6895: name = "8000"; break;

        case 6896: name = "8200"; break;

        case 6897: name = "Dimensity 8300"; break;

        case 6899: name = "8400"; break;

        case 6983: name = "Dimensity 9000"; break;

        case 6985: name = "9200"; break;

        case 6989: name = "Dimensity 9300"; break;

        case 6991: name = "9400"; break;

        case 6993: name = "9500"; break;

        case 6995: name = "9600 Pro"; break;

        case 7621: name= "MediaTek router SoC"; break;

        case 8795: name = "8100"; break;

        case 8796: name = "9300"; break;

        case 8798: name = "9000"; break;

        case 8792: name = "8300"; break;
    }

    if(name != NULL){
        char format_buff[64];
        snprintf(format_buff, sizeof(format_buff), "Mediatek Dimensity %s (%s)", name, cpu->cpu_name);
        free(cpu->cpu_name);
        cpu->cpu_name = strdup(format_buff);
    }
}

//TODO - add more used mediatek chips to the switch cases


//conditional compilation - skipped for non arm builds - offers cpu_linux_detection.c access to lookup functions and static tables in cpu_arm header

#if __arm__ || __aarch64__
#include "cpu_arm.h"
#endif


//TODO - implement this function for identifying ARM CPU core types from Linux /proc/cpuinfo
static void detect_ARM_chips(char *cpu_info, LA_CPU_Result *cpu, uint32_t cpu_implementer_id){

}

//TODO - implement the following functions
static const char *parse_cpu_info(){}
static uint32_t get_cpu_frequency(){}
static bool detect_cpu_frequency(){}
static const char *detect_cpu_x86_64(){}
static const char *detect_physical_cpu_cores(){}
