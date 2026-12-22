// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13a11f0;
struct Unk_13a10f0 {
    void Unk_13a1150();
    ~Unk_13a10f0();
};
struct Unk_f76970_Self_68;
struct Unk_f76970_Self {
    u64 _0[0xc];
    Unk_13a10f0* field_60;
    Unk_f76970_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u8 _88[0x18];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f76970_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f76970_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f76970_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f76970_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f76970_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f76970_Self, field_a0, 0xa0);
struct Unk_f76970_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
bool Unk_13a11f0_check(const Unk_13a11f0*);

// 0x7100f76970
void Unk_f76970(void* a0) {
    Unk_f76970_Self* self = static_cast<Unk_f76970_Self*>(a0);
    Unk_13a10f0* p0 = self->field_60;
    if (p0 == nullptr) {
        return;
    }
    p0->Unk_13a1150();
    if (!Unk_13a11f0_check(reinterpret_cast<const Unk_13a11f0*>(self->field_60))) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(self->field_80)(self->field_a0);
    Unk_13a10f0* p1 = self->field_60;
    self->field_60 = nullptr;
    if (p1 == nullptr) {
        return;
    }
    p1->~Unk_13a10f0();
    self->field_68->vf3(p1, self->field_70, self->field_78);
}
