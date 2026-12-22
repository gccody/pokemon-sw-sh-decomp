// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f3db00_Self_88;
struct Unk_f3db00_Return {
    Unk_f3db00_Return() {}
    Unk_f3db00_Return(const Unk_f3db00_Return&);
    Unk_f3db00_Self_88* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f3db00_Return, field_0, 0x0);
struct Unk_f3db00_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_f3db00_Self {
    u64 _0[0xe];
    u32 field_70;
    u8 _74[0x14];
    Unk_f3db00_Self_88* field_88;
    Unk_f3db00_Self_88* field_90;
};
PKMN_OFFSET_ASSERT(Unk_f3db00_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f3db00_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f3db00_Self, field_90, 0x90);
struct Unk_f3db00_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3db00_Self_88, field_48, 0x48);

// 0x7100f3db00
Unk_f3db00_Return Unk_f3db00(void* a0) {
    Unk_f3db00_Self* self = static_cast<Unk_f3db00_Self*>(a0);
    Unk_f3db00_Return result;
    Unk_f3db00_Self_88* p1;
    if (self->field_70 == 8) {
        Unk_f3db00_Self_88* p0 = self->field_90;
        result.field_0 = p0;
        if (p0 == nullptr) {
            return result;
        }
        p1 = p0;
    } else {
        Unk_f3db00_Self_88* p2 = self->field_88;
        result.field_0 = p2;
        if (p2 == nullptr) {
            return result;
        }
        p1 = p2;
    }
    reinterpret_cast<Unk_f3db00_Self_88_48*>(&p1->field_48)->vf2();
    return result;
}
