// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_785960_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32);
    u8 _8[0x80];
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_785960_Self, field_88, 0x88);
class Unk_23a7aa8;
void Unk_7628f0(Unk_23a7aa8*);

// 0x7100785960
void Unk_785960(void* a0) {
    Unk_785960_Self* self = static_cast<Unk_785960_Self*>(a0);
    u8 v0 = self->field_88;
    if (v0 == 0) {
        return;
    }
    u32 v1 = 0;
    do {
        Unk_7628f0(reinterpret_cast<Unk_23a7aa8*>(self->vf10(v1)));
        u32 v2 = v1 + 1;
        v1 = v2;
    } while (v0 != v1);
}
