// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ab9f00_Self {
    u64 _0[0x2ee];
    u8 field_1770;
    u8 _1771[0x7];
    u8 field_1778[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ab9f00_Self, field_1770, 0x1770);
PKMN_OFFSET_ASSERT(Unk_ab9f00_Self, field_1778, 0x1778);
struct Unk_ab9f00_Arg1 {
    u8 field_0;
    u8 _1[0x7];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ab9f00_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ab9f00_Arg1, field_8, 0x8);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7100ab9f00
void Unk_ab9f00(u64 a0, void* a1) {
    Unk_ab9f00_Arg1* p1_ = static_cast<Unk_ab9f00_Arg1*>(a1);
    if (reinterpret_cast<Unk_ab9f00_Self*>(a0)->field_1770 != 0) {
        if (p1_->field_0 != 0) {
            memcpy(reinterpret_cast<Unk_ab9f00_Self*>(a0)->field_1778,
                   reinterpret_cast<const void*>(p1_->field_8), 0x111);
            return;
        }
        reinterpret_cast<Unk_ab9f00_Self*>(a0)->field_1770 = 0;
        return;
    }
    if (p1_->field_0 == 0) {
        return;
    }
    memcpy(reinterpret_cast<Unk_ab9f00_Self*>(a0)->field_1778,
           reinterpret_cast<const void*>(p1_->field_8), 0x118);
    reinterpret_cast<Unk_ab9f00_Self*>(a0)->field_1770 = 1;
}
