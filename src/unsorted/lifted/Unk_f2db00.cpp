// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e1b40_Self;
struct Unk_f2db00_Self_618 {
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
    virtual void vf10();
};
struct Unk_f2db00_Local18 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_f2db00_Local18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f2db00_Local18, field_4, 0x4);
struct Unk_f2db00_Self {
    u64 _0[0xc2];
    u32 field_610;
    u8 _614[0x4];
    Unk_f2db00_Self_618* field_618;
};
PKMN_OFFSET_ASSERT(Unk_f2db00_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_f2db00_Self, field_618, 0x618);
void Unk_14e1a00(void*, bool);
void Unk_14e1a30(u64, bool);
void Unk_14e6550(u64, void*, bool, bool);
void Unk_14e1b40(Unk_14e1b40_Self*);

// 0x7100f2db00
void Unk_f2db00(void* a0, bool a1) {
    Unk_f2db00_Self* self = static_cast<Unk_f2db00_Self*>(a0);
    Unk_f2db00_Self_618* p0 = self->field_618;
    if (a1) {
        p0->vf10();
        Unk_14e1a00(self->field_618, true);
        Unk_14e1a30(reinterpret_cast<u64>(self->field_618), true);
        Unk_f2db00_Self_618* p1 = self->field_618;
        u32 v0 = self->field_610;
        Unk_f2db00_Local18 l0;
        l0.field_0 = 0;
        l0.field_4 = v0;
        Unk_14e6550(reinterpret_cast<u64>(p1), &l0, true, false);
        return;
    }
    Unk_14e1a00(p0, false);
    Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(self->field_618));
    Unk_14e1a30(reinterpret_cast<u64>(self->field_618), false);
}
