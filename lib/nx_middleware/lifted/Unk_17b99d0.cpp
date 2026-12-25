// Scope: common
#include <types.h>

extern "C" unsigned long strlen(const char*);
extern "C" void* memcpy(void*, const void*, unsigned long);

struct Unk_17b99d0_Names {
    u8 _0[0x50];
    const char* field_50[1];
};
PKMN_OFFSET_ASSERT(Unk_17b99d0_Names, field_50, 0x50);

// The names one after the other, a '%' between them.
// 0x71017b99d0
void Unk_17b99d0(char* out, u64, const Unk_17b99d0_Names* names, s32 count) {
    for (s32 i = 0; i < count; ++i) {
        const char* name = names->field_50[i];
        u64 length = strlen(name);
        memcpy(out, name, length);
        out += length;
        *out++ = '%';
    }
    out[-1] = '\0';
}
