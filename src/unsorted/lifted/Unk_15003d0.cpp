// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15003d0_Self_3b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15003d0_Self_3b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xf8];
    bool field_148;
};
PKMN_OFFSET_ASSERT(Unk_15003d0_Self_3b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_15003d0_Self_3b8, field_148, 0x148);
struct Unk_15003d0_Self {
    u64 _0[0x77];
    Unk_15003d0_Self_3b8* field_3b8;
};
PKMN_OFFSET_ASSERT(Unk_15003d0_Self, field_3b8, 0x3b8);

// 0x71015003d0
void Unk_15003d0(void* a0, bool a1) {
    Unk_15003d0_Self* self = static_cast<Unk_15003d0_Self*>(a0);
    Unk_15003d0_Self_3b8* p0 = self->field_3b8;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_15003d0_Self_3b8_48*>(&p0->field_48)->vf2();
    reinterpret_cast<Unk_15003d0_Self_3b8_48*>(&p0->field_48)->vf3();
    Unk_15003d0_Self_3b8* p1 = self->field_3b8;
    if (a1) {
        if (p1 == nullptr) {
            static_cast<Unk_15003d0_Self_3b8*>(nullptr)->field_148 = true;
            return;
        }
        reinterpret_cast<Unk_15003d0_Self_3b8_48*>(&p1->field_48)->vf2();
        p1->field_148 = true;
        reinterpret_cast<Unk_15003d0_Self_3b8_48*>(&p1->field_48)->vf3();
    } else {
        if (p1 == nullptr) {
            static_cast<Unk_15003d0_Self_3b8*>(nullptr)->field_148 = false;
            return;
        }
        reinterpret_cast<Unk_15003d0_Self_3b8_48*>(&p1->field_48)->vf2();
        p1->field_148 = false;
        reinterpret_cast<Unk_15003d0_Self_3b8_48*>(&p1->field_48)->vf3();
    }
}
