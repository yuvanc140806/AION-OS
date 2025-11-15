#include <stdio.h>
#include <string.h>
#include "cryptomod.h"

// These are stubs; for real crypto, integrate with OpenSSL/LibreSSL/FIPS-compliant lib!

void crypto_sha256(const char* msg, char out[65]) {
    snprintf(out, 65, "sha256-%08X", (unsigned int)strlen(msg)); // FOR DEMO ONLY!
    printf("[Crypto] SHA256(%s) = %s\n", msg, out);
}

void crypto_aes_enc(const char* key, const char* pt, char* ct) {
    sprintf(ct, "aes(%s)[%s]", key, pt); // FOR DEMO ONLY
    printf("[Crypto] AES encrypt with key %s: %s -> %s\n", key, pt, ct);
}

void crypto_rand_bytes(char* buf, int len) {
    for (int i = 0; i < len; ++i) buf[i] = (char)(rand() % 256);
    printf("[Crypto] random bytes generated\n");
}
