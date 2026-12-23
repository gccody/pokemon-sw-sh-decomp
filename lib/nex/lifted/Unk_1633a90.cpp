// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15de3f0_arg1;
struct Unk_SafeBool {
    void Unk_6a5220() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
inline Unk_Truth Unk_ToBool(bool ok) {
    return ok ? &Unk_SafeBool::Unk_6a5220 : nullptr;
}
struct Unk_1633a90_Arg1 {
    u64 _0[0x8];
    s32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_1633a90_Arg1, field_40, 0x40);
void Unk_15c8ad0(void*, u64, u64);
void Unk_15de3f0_call(void*, const Unk_15de3f0_arg1*);

// 0x7101633a90
void Unk_1633a90(void* a0, void* a1, u32 a2, void* a3) {
    Unk_1633a90_Arg1* p1_ = static_cast<Unk_1633a90_Arg1*>(a1);
    s32 v0 = p1_->field_40;
    if (Unk_ToBool(v0 >= 0)) {
        u8 l0;
        l0 = 1;
        Unk_15c8ad0(a0, reinterpret_cast<u64>(&l0), 1);
    } else {
        bool l1;
        l1 = false;
        Unk_15c8ad0(a0, reinterpret_cast<u64>(&l1), 1);
        s32 l2;
        l2 = v0;
        Unk_15c8ad0(a0, reinterpret_cast<u64>(&l2), 4);
    }
    u32 l3;
    l3 = a2;
    Unk_15c8ad0(a0, reinterpret_cast<u64>(&l3), 4);
    if (!Unk_ToBool(v0 >= 0)) {
        return;
    }
    Unk_15de3f0_call(a0, static_cast<const Unk_15de3f0_arg1*>(a3));
}
