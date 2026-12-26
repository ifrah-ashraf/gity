#include <stdio.h>
#include "hash.h"

void sha_init(struct sha1_state *state)
{
    state->h32[0] = 0x67452301;
    state->h32[1] = 0xEFCDAB89;
    state->h32[2] = 0x98BADCFE;
    state->h32[3] = 0x10325476;
    state->h32[4] = 0xC3D2E1F0;
}

uint32_t bytes_to_uint32(struct sha1_state *state)
{
    uint32_t bytes = 0x00000000 ;
    for (int i = 0; i < 4; i++)
    {
       // IN hexadeciaml, the left shift operator of mul of 8 means (1 byte) it will shift two position to left
       bytes = (bytes << 8) | state->h8[i] ; 
    }
    return bytes ;
}

uint32_t rotl32(uint32_t X , uint32_t n){
    uint32_t rotBytes = (X << n) | (X >> (32 - n));
    return rotBytes ;
}

uint32_t sha1_f(int t, uint32_t B , uint32_t C, uint32_t D){
    if (t >= 0 && t <= 19) return (B & C) | ((~B) & D);
    else if (t >= 20 && t <= 39) return B ^ C ^ D;
    else if (t >= 40 && t <= 59) return (B & C) | (B & D) | (C & D);
    else if (t >= 60 && t <= 79) return B ^ C ^ D;
    else {
        printf("\nInvalid value of t for f operation %d\n", t);
    }
    return 0;   
}

uint32_t sha1_k(int t){
    if (t >= 0 && t <= 19) return 0x5A827999;
    else if (t >= 20 && t <= 39) return 0x6ED9EBA1;
    else if (t >= 40 && t <= 59) return 0x8F1BBCDC;
    else if (t >= 60 && t <= 79) return 0xCA62C1D6;
    else {
        printf("\nInvalid value of t for k operation %d\n", t);
    }
    return 0;
}

void sha1_schedule(const uint8_t block[64], uint32_t W[80]){
    int i = 0 ;
    for(i ; i < 16 ; i++){
        W[i] = ((uint32_t)block[i*4] << 24) | ((uint32_t)block[i*4 + 1] << 16) | ((uint32_t)block[i*4 + 2] << 8) | ((uint32_t)block[i*4+3] ) ;
    }

    for(i ; i < 80 ; i++){
        W[i] =rotl32(W[i-3]^W[i-8]^W[i-13]^W[i-16], 0x00000001) ;
    }

    for(int j = 0 ; j < i ; j++){
        printf("4 byte at W[%d] is 0x%08x\n", j , W[j]);
    }

    printf("sha1 schedule function exit\n");
}

int main()
{
    printf("SHA-1 implementation\n");

    // struct sha1_state s;
    // s.h8[0]=0x61 ;
    // s.h8[1]=0x62 ;
    // s.h8[2]=0x63 ;
    // s.h8[3]=0x64 ;
    // uint32_t res = bytes_to_uint32(&s) ;

    uint8_t block[64] = {0};
    block[0] = 0x80 ;
    // block[1] = 0x34 ;
    // block[2] = 0x56 ;
    // block[3] = 0x78 ;
    uint32_t W[80] = {0};
    
    sha1_schedule(block,W);
    // printf("The result is 0x%08x\n", rotl32(0x80000001,1));
    

    return 0;
}