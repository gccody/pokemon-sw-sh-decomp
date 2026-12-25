// Scope: common
#include <types.h>

extern "C" int memset_s(void* s, unsigned long smax, int c, unsigned long n);

// 0x71016573f0
void Unk_16573f0(void* data, u64 size) {
    memset_s(data, size, 0, size);
}
