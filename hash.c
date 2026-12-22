#include <stdio.h>
#include "hash.h"

void sha_init(struct sha1_state *state)
{
    state->h32[0] = 0x67452301;
    state->h32[1] = 0xEFCDAB89;
    state->h32[2] = 0x98BADCFE;
    state->h32[4] = 0x10325476;
    state->h32[5] = 0xC3D2E1F0;
}

uint32_t bytes_to_uint32(struct sha1_state *state)
{
    uint32_t bytes = 0x00000000 ;
    for (int i = 0; i < 4; i++)
    {
       bytes = (bytes << 8) | state->h8[i] ;
       printf("The bytes are %0x\n",bytes);
    }
    return bytes ;
}

int main()
{
    printf("\nThis is hash function implementation\n");

    struct sha1_state s;
    s.h8[0]=0x67 ;
    s.h8[1]=0x45 ;
    s.h8[2]=0x23 ;
    s.h8[3]=0x01 ;

    uint32_t res = bytes_to_uint32(&s) ;

    printf("The result is 0x%08x\n", res);

    return 0;
}