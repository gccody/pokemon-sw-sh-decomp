// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_244ede8 {
    ~Unk_244ede8();
};
extern "C" void free(void*);

// 0x71015b7260
void Unk_15b7260(void* a0) {
    static_cast<Unk_244ede8*>(a0)->~Unk_244ede8();
    if (a0 == nullptr) {
        return;
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_244ede8*>(a0)) - 0x10);
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<u8*>(a0) - 0x10);
        return;
    }
    free(static_cast<u8*>(a0) - 0x10);
}
