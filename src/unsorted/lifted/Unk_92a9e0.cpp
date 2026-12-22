// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_92a9e0_Result;
struct Unk_92a9e0_Self_68_60_130;
struct Unk_92a9e0_Self_68_60 {
    virtual Unk_92a9e0_Result* vf0();
    u8 _8[0x24];
    u32 field_2c;
    u8 _30[0x100];
    Unk_92a9e0_Self_68_60_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_92a9e0_Self_68_60, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_92a9e0_Self_68_60, field_130, 0x130);
struct Unk_92a9e0_Self_68_60_130 {
    u8 _0[0x54];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_92a9e0_Self_68_60_130, field_54, 0x54);
struct Unk_92a9e0_Self_68;
struct Unk_92a9e0_Self {
    u8 _0[0x68];
    Unk_92a9e0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_92a9e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_92a9e0_Self, field_7c, 0x7c);
struct Unk_92a9e0_Self_68 {
    u8 _0[0x60];
    Unk_92a9e0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_92a9e0_Self_68, field_60, 0x60);
struct Unk_92a9e0_Result {
    Unk_92a9e0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_92a9e0_Result, field_0, 0x0);
struct Unk_23bdd98 {
    static Unk_92a9e0_Result* Unk_GetType();
};

// 0x710092a9e0
bool Unk_92a9e0(void* a0) {
    Unk_92a9e0_Self* self = static_cast<Unk_92a9e0_Self*>(a0);
    Unk_92a9e0_Self_68_60* p0 = self->field_68->field_60;
    Unk_92a9e0_Result* r0 = p0->vf0();
    Unk_92a9e0_Result* r1 = Unk_23bdd98::Unk_GetType();
    Unk_92a9e0_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_92a9e0_Result* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_92a9e0_Self_68_60_130* p3 = p0->field_130;
    if (p3 != nullptr) {
        if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0) {
            return false;
        }
    }
    u32 v0 = p0->field_2c;
    if (v0 == 0) {
        return true;
    }
    u32 v1;
    if (v0 != 5) {
        if (v0 == 1) {
            self->field_7c = 1;
            return true;
        }
        v1 = 3;
    } else {
        v1 = 2;
    }
    self->field_7c = v1;
    return true;
}
