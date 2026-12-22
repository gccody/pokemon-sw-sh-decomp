// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_eaca50_Self {
    u64 _0[0xa];
    u8 field_50[0xa0];
    u8 field_f0[0xa0];
    u8 field_190[0xa0];
    u8 field_230[0xa0];
    u64 field_2d0;
    u64 field_2d8;
    u64 field_2e0;
    u64 field_2e8;
    u8 field_2f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eaca50_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_eaca50_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_eaca50_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_eaca50_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_eaca50_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_eaca50_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_eaca50_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_eaca50_Self, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_eaca50_Self, field_2f0, 0x2f0);
struct Unk_23f5cb0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_23f5cb0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23f5cb0 : Unk_23f5cb0_0, Unk_23f5cb0_48 {
    void vf0();
    Unk_23f5cb0() {}
};
void Unk_5e95a0(void*);

// 0x7100eaca50
void Unk_eaca50(void* a0) {
    Unk_eaca50_Self* self = static_cast<Unk_eaca50_Self*>(a0);
    new (self) Unk_23f5cb0;
    u64 v0 = self->field_2d8;
    if (v0 != 0) {
        void* p0 = self->field_2f0;
        self->field_2e8 = 0;
        self->field_2e0 = 0;
        self->field_2d8 = 0;
        self->field_2d0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    Unk_5e95a0(self->field_230);
    Unk_5e95a0(self->field_190);
    Unk_5e95a0(self->field_f0);
    Unk_5e95a0(self->field_50);
}
