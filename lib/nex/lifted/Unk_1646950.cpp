// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24558a8 {
    void vf14(void*);
    void vf15(u64, u64, u64, u64);
    void vf16(void*, u32);
};

// 0x7101646950
void Unk_1646950(u64 a0, void* a1) {
    reinterpret_cast<Unk_24558a8*>(a0 - 0xa0)->Unk_24558a8::vf14(a1);
}

// 0x7101646a90
void Unk_1646a90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4) {
    reinterpret_cast<Unk_24558a8*>(a0 - 0xa0)->Unk_24558a8::vf15(a1, a2, a3, a4);
}

// 0x7101646bf0
void Unk_1646bf0(u64 a0, void* a1, u32 a2) {
    reinterpret_cast<Unk_24558a8*>(a0 - 0xa0)->Unk_24558a8::vf16(a1, a2);
}
