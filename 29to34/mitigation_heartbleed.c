/* safe_heartbeat.c */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void safe_heartbeat(const unsigned char *payload, size_t payload_len, size_t claimed_len) {
    unsigned char outbuf[65536]; 

    if (claimed_len > payload_len) {
        fprintf(stderr, "Heartbeat request length mismatch: claimed=%zu, actual=%zu\n",
                claimed_len, payload_len);
        return; 
    }

    if (claimed_len > sizeof(outbuf)) {
        fprintf(stderr, "claimed_len (%zu) larger than outbuf (%zu), truncating\n",
                claimed_len, sizeof(outbuf));
        claimed_len = sizeof(outbuf);
    }

    memcpy(outbuf, payload, claimed_len);
    printf("Copied %zu bytes (safe)\n", claimed_len);
}

int main(void) {
    unsigned char real_payload[] = "hello"; 
    size_t real_len = strlen((char *)real_payload);
    size_t attacker_claim = 30000; 
    safe_heartbeat(real_payload, real_len, attacker_claim);
    return 0;
}
