// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ddff20_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ddff20_Self_60;
struct Unk_ddff20_Self {
    u8 _0[0x60];
    Unk_ddff20_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ddff20_Self, field_60, 0x60);
struct Unk_ddff20_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ddff20_Self_60, field_48, 0x48);
void Unk_ddff80(u64, void*);
extern u8 Unk_27dec48 __attribute__((visibility("hidden")));

// 0x7100ddff20
Unk_ddff20_Self_60* Unk_ddff20(void* a0) {
    Unk_ddff20_Self* self = static_cast<Unk_ddff20_Self*>(a0);
    Unk_ddff20_Self_60* p0 = self->field_60;
    Unk_ddff20_Self_60* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ddff20_Self_60_48*>(&p0->field_48)->vf2();
    }
    Unk_ddff80(reinterpret_cast<u64>(self), &l0);
    Unk_ddff20_Self_60* p1 = l0;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ddff20_Self_60_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
        return reinterpret_cast<Unk_ddff20_Self_60*>(r0);
    }
    return p1;
}

// 0x7100de4d60
u64 Unk_de4d60() {
    return reinterpret_cast<u64>(&Unk_27dec48);
}
