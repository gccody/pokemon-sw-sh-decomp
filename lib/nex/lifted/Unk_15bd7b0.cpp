// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15bd7b0_S0;
extern "C" char* strncpy(char*, const char*, unsigned long);

// 0x71015bd7b0
void Unk_15bd7b0(void* a0, void* a1, u16 a2, u32) {
    void** self = static_cast<void**>(a0);
    u64 v0 = a2;
    Unk_15bd7b0_S0* p0 = reinterpret_cast<Unk_15bd7b0_S0*>(static_cast<u8*>(a1) + v0);
    strncpy(static_cast<char*>(a1), static_cast<const char*>(*self), v0);
    *reinterpret_cast<bool*>(reinterpret_cast<u8*>(p0) - 0x1) = false;
}
