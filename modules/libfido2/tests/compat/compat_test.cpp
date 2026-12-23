// compat.libfido2 from C++: the headers, the error strings and the device list.
#include <cstddef>
#include <cstdio>

#include <fido.h>
#include <fido/es256.h>

int main() {
    fido_init(0);
    fido_dev_info_t* list = fido_dev_info_new(4);
    std::size_t found = 0;
    const int result = fido_dev_info_manifest(list, 4, &found);
    fido_dev_info_free(&list, 4);
    es256_pk_t* key = es256_pk_new();
    const bool made = key != nullptr;
    es256_pk_free(&key);
    std::printf("%s, %zu devices\n", fido_strerr(result), found);
    return result == FIDO_OK && made ? 0 : 1;
}
