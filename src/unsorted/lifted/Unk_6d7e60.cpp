// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_23a4be8 {
    bool Unk_6d7e60();
    u64 _0[0x20];
    void* field_100;
    u64 field_108;
    u8 _110[0xb0];
    u8 field_1c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_1c0, 0x1c0);
u8* Unk_6d7af0(void*, void*);

// 0x71006d7e60
bool Unk_23a4be8::Unk_6d7e60() {
    void* p0 = static_cast<Unk_Stride<0x8>*>(field_100) + Unk_Get(field_108);
    u64 v0 = Unk_Get(field_108);
    void* p1 = field_100;
    if (p1 == p0) {
        return true;
    }
    void* p2 = field_1c0;
    void* p3 = p1;
    for (;;) {
        if (*Unk_6d7af0(p2, p3) == 0) {
            break;
        }
        if (static_cast<u8*>(p3) + 0x8 == p0) {
            return true;
        }
        p3 = static_cast<u8*>(p3) + 0x8;
    }
    return false;
}
