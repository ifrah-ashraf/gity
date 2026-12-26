#ifndef HASH_H
#define HASH_H
#include<stdint.h>

struct sha1_state {
    uint32_t h32[5] ;
    uint8_t  h8[16] ;
};

uint32_t bytes_to_uint32(struct sha1_state *state);

uint32_t rotl32(uint32_t x, uint32_t n);

uint32_t sha1_f(int t, uint32_t B , uint32_t C, uint32_t D);

uint32_t sha1_k(int t);

void sha1_schedule(const uint8_t block[64], uint32_t W[80]);

#endif