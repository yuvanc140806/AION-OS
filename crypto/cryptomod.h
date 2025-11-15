#ifndef AION_CRYPTOMOD_H
#define AION_CRYPTOMOD_H

void crypto_sha256(const char* msg, char out[65]);
void crypto_aes_enc(const char* key, const char* pt, char* ct);
void crypto_rand_bytes(char* buf, int len);

#endif
