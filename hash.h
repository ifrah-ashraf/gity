#ifndef HASH_H
#define HASH_H
#include<stdint.h>

struct sha1_state {
    uint32_t h32[5] ;
    uint8_t  h8[4] ;
};
#endif