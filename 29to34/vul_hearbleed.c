/* vulnerable_heartbeat_demo.c */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void vulnerable_heartbeat(const unsigned char *payload, size_t payload_len, size_t claimed_len) {
    unsigned char outbuf[65536]; 

    memcpy(outbuf, payload, claimed_len); 
    printf("Copied %zu bytes (vulnerable)\n", claimed_len);
}

int main(void) {
    unsigned char real_payload[] = "hello"; 
    size_t real_len = strlen((char *)real_payload);
    size_t attacker_claim = 30000;
    vulnerable_heartbeat(real_payload, real_len, attacker_claim);
    return 0;
}
