// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_67aa60_S0;
extern "C" unsigned long strlen(const char*);
extern "C" char* strncpy(char*, const char*, unsigned long);
u64 Unk_32eec0(const char*);

// 0x710067aa60
u64 Unk_67aa60(u64, void* a1) {
    u64 r0 = strlen(static_cast<const char*>(a1));
    u64 v0 = r0 + 1 & 0xffffffff;
    void* p0 = __builtin_alloca(v0);
    u64 v1 = v0 - 1 < r0 + 1 ? v0 - 1 : r0 + 1;
    strncpy(static_cast<char*>(p0), static_cast<const char*>(a1), v1);
    static_cast<u8*>(p0)[v1] = 0;
    s64 v2 =
        static_cast<s64>(static_cast<s32>(static_cast<u32>(strlen(static_cast<const char*>(p0)))));
    for (;;) {
        if (v2 < 1) {
            break;
        }
        if (*reinterpret_cast<u8*>(
                reinterpret_cast<u8*>(reinterpret_cast<Unk_67aa60_S0*>(static_cast<u8*>(p0) + v2)) -
                0x1) == 0x2e) {
            static_cast<u8*>(p0)[v2 - 1] = 0;
            break;
        }
        v2 = v2 - 1;
    }
    return Unk_32eec0(static_cast<const char*>(p0));
}
