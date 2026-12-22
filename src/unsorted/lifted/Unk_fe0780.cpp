// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_fe0780_Self_88;
struct Unk_fe0780_Self {
    u64 _0[0x11];
    Unk_fe0780_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_fe0780_Self, field_88, 0x88);
struct Unk_fe0780_Self_88_60 {
    virtual void* vf0();
};
struct Unk_fe0780_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fe0780_Self_88 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_fe0780_Self_88_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fe0780_Self_88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_fe0780_Self_88, field_60, 0x60);
bool Unk_fdc260(void*);
void Unk_ffcdc0(void*);

// 0x7100fe0780
void Unk_fe0780(void* a0) {
    Unk_fe0780_Self* self = static_cast<Unk_fe0780_Self*>(a0);
    Unk_fe0780_Self_88* p0 = self->field_88;
    if (p0 != nullptr) {
        Unk_fe0780_Self_88_60* p1 = p0->field_60;
        if (p1 != nullptr && Unk_fdc260(p1->vf0())) {
            Unk_ffcdc0(reinterpret_cast<u8*>(p1) - 0x50);
        }
        Unk_fe0780_Self_88* p2 = self->field_88;
        self->field_88 = nullptr;
        if (p2 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_fe0780_Self_88_48*>(&p2->field_48)->vf3();
        return;
    }
    self->field_88 = nullptr;
}
