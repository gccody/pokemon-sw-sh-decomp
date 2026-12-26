// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_14a8f50_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(void*);
};
struct Unk_14a8f50_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x4];
    void* field_80;
    void* field_88;
    void* field_90;
    u8 _98[0x8];
    Unk_14a8f50_Self_a0* field_a0;
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_14a8f50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14a8f50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14a8f50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14a8f50_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14a8f50_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14a8f50_Self, field_a8, 0xa8);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);

// 0x71014a8f50
void Unk_14a8f50(void* a0, u64 a1) {
    Unk_14a8f50_Self* self = static_cast<Unk_14a8f50_Self*>(a0);
    u64 l0;
    l0 = a1;
    Unk_67d450(static_cast<Unk_239a418*>(self->field_80), &l0,
               static_cast<Unk_239a418*>(self->field_88));
    void* p0 = self->field_a8;
    if (p0 != nullptr) {
        Unk_1311c60_call(static_cast<Unk_1311c60*>(p0), self->field_90,
                         *reinterpret_cast<Unk_239a418*>(self->field_88));
        self->field_a0->vf9(self->field_90);
    } else {
        self->field_a0->vf9(self->field_88);
    }
    if (self->field_78 != 6) {
        return;
    }
    self->field_78 = 4;
}
