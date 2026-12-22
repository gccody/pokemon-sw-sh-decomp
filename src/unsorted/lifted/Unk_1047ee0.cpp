// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1047ee0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1047ee0_Self_8, field_54, 0x54);
struct Unk_1047ee0_Self_0 {
    u64 _0[0xd];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_1047ee0_Self_0, field_68, 0x68);
struct Unk_1047ee0_Self {
    Unk_1047ee0_Self_0* field_0;
    Unk_1047ee0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1047ee0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1047ee0_Self, field_8, 0x8);
Unk_1047ee0_Self* Unk_104c020(u64);
extern u64 Unk_24ba150;

// 0x7101047ee0
Unk_1047ee0_Self* Unk_1047ee0(void* a0, void* a1) {
    Unk_1047ee0_Self* self = static_cast<Unk_1047ee0_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    Unk_1047ee0_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        u8 v0 = *p1_;
        Unk_1047ee0_Self_0* p1 = self->field_0;
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            u32 v1 = p1->field_68;
            if (v1 == 0 || v1 == 3) {
                return self;
            }
            if (v0 != 0) {
                p1->field_68 = 1;
                return self;
            }
            p1->field_68 = 3;
            u64 v2 = Unk_24ba150;
            if (v2 != 0) {
                return Unk_104c020(v2);
            }
            return reinterpret_cast<Unk_1047ee0_Self*>(v2);
        }
        return self;
    }
    return self;
}
