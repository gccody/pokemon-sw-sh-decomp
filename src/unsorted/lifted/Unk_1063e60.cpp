// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1078520;
struct Unk_1063e60_Local18 {
    Unk_1063e60_Local18() {}
    Unk_1063e60_Local18(const Unk_1063e60_Local18&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1063e60_Local18, field_0, 0x0);
struct Unk_1063e60_Arg2 {
    u8 _0[0x10];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1063e60_Arg2, field_10, 0x10);
struct Unk_10783c0_Parts;
Unk_1063e60_Local18 Unk_10639d0(void*, u32, const Unk_10783c0_Parts&);
u64 Unk_1078520_call(Unk_1078520*);

// 0x7101063e60
void* Unk_1063e60(void* a0, u32, void* a2) {
    Unk_1063e60_Arg2* p2_ = static_cast<Unk_1063e60_Arg2*>(a2);
    Unk_1063e60_Local18 l0 =
        Unk_10639d0(a0, 0, *reinterpret_cast<const Unk_10783c0_Parts*>(p2_->field_10));
    void* p0 = l0.field_0;
    if (p0 != nullptr) {
        return reinterpret_cast<void*>(Unk_1078520_call(static_cast<Unk_1078520*>(p0)));
    }
    return p0;
}
