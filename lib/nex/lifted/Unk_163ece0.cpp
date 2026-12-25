// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_163ece0_Self {
    u64 _0[0x19];
    void* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_163ece0_Self, field_c8, 0xc8);
struct Unk_163ecf0_Self {
    u64 _0[0x19];
    void* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_163ecf0_Self, field_c8, 0xc8);
u64 Unk_1632f30(void*, void*);
u64 Unk_1633120(void*, u64);

// 0x710163ece0
u64 Unk_163ece0(u64 a0, u64 a1) {
    void* p0 = reinterpret_cast<Unk_163ece0_Self*>(a0)->field_c8;
    if (p0 == nullptr) {
        return 0;
    }
    return Unk_1632f30(p0, reinterpret_cast<void*>(a1));
}

// 0x710163ecf0
u64 Unk_163ecf0(u64 a0, u64 a1) {
    void* p0 = reinterpret_cast<Unk_163ecf0_Self*>(a0)->field_c8;
    if (p0 == nullptr) {
        return 0;
    }
    return Unk_1633120(p0, a1);
}
