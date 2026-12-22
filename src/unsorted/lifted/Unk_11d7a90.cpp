// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11d7a90_Self_e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11d7a90_Self_e8;
struct Unk_11d7a90_Self {
    u8 _0[0xe8];
    Unk_11d7a90_Self_e8* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_11d7a90_Self, field_e8, 0xe8);
struct Unk_11d7a90_Self_e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11d7a90_Self_e8, field_48, 0x48);
Unk_11d7a90_Self_e8* Unk_11cb730(void*, void*);
void Unk_68d630(void*, void*);

// 0x71011d7a90
void Unk_11d7a90(void* a0, void* a1, void* a2) {
    Unk_11d7a90_Self* self = static_cast<Unk_11d7a90_Self*>(a0);
    Unk_11d7a90_Self_e8* r0 = Unk_11cb730(self, a2);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_11d7a90_Self_e8_48*>(&r0->field_48)->vf2();
    }
    Unk_11d7a90_Self_e8* p0 = self->field_e8;
    self->field_e8 = r0;
    Unk_11d7a90_Self_e8* p2;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11d7a90_Self_e8_48*>(&p0->field_48)->vf3();
        Unk_11d7a90_Self_e8* p1 = self->field_e8;
        p2 = p1;
    } else {
        p2 = r0;
    }
    Unk_68d630(p2, a1);
}
