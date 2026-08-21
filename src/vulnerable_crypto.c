#include <openssl/evp.h>
#include <openssl/rsa.h>
#include <openssl/ec.h>
#include <openssl/bn.h>
#include <stdio.h>
#include <string.h>

void safe_hash(const unsigned char *msg, size_t len) {
    // MD5, SHA-1 -> SHA-256
    unsigned char sha256_out[SHA256_DIGEST_LENGTH];
    SHA256(msg, len, sha256_out);
}

void safe_public_key(void) {
    // RSA 1024bit -> RSA 2048bit
    RSA *rsa = RSA_new();
    BIGNUM *e = BN_new();
    BN_set_word(e, RSA_F4);
    RSA_generate_key_ex(rsa, 2048, e, NULL);
    BN_free(e);
    RSA_free(rsa);

    // ECC 권장 곡선 (secp256r1 / prime256v1)
    EC_KEY *ec = EC_KEY_new_by_curve_name(NID_X9_62_prime256v1);
    EC_KEY_free(ec);
}

int main(void) {
    const unsigned char msg[] = "crypto policy test";
    safe_hash(msg, strlen((const char *)msg));
    safe_public_key();
    printf("이 코드는 안전한 암호화 알고리즘을 사용합니다.\n");
    return 0;
}
