// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_106e130;
struct Unk_106e130_arg1;
struct Unk_fe3b00_Self_c8;
struct Unk_New {
    Unk_fe3b00_Self_c8* Unk_bb5a90(void*);
};
struct Unk_fe3b00_Self_c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fe3b00_Self {
    u64 _0[0x10];
    void* field_80;
    u8 _88[0x8];
    u8 field_90;
    u8 _91[0x7];
    u64 field_98;
    u8 _a0[0x28];
    Unk_fe3b00_Self_c8* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_fe3b00_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fe3b00_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fe3b00_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_fe3b00_Self, field_c8, 0xc8);
struct Unk_fe3b00_Self_c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fe3b00_Self_c8, field_48, 0x48);
struct Unk_fe3b00_S0 {
    u64 _0[0x2];
};
void Unk_ff3390(void*, u64);
void Unk_ff22f0(void*, u32);
void Unk_106e130_set(Unk_106e130*, const Unk_106e130_arg1*, u16, u32, u16);
struct Unk_1063fe0_Self;
struct Unk_106e210_Value;
void Unk_1064840(Unk_1063fe0_Self*, const Unk_106e210_Value&);
extern void* Unk_24ba5b8;

// 0x7100fe3b00
void Unk_fe3b00(void* a0, u32 a1, u32 a2) {
    Unk_fe3b00_Self* self = static_cast<Unk_fe3b00_Self*>(a0);
    Unk_fe3b00_Self_c8* r0 = Unk_New().Unk_bb5a90(self->field_80);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_fe3b00_Self_c8_48*>(&r0->field_48)->vf2();
    }
    Unk_fe3b00_Self_c8* p0 = self->field_c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fe3b00_Self_c8_48*>(&p0->field_48)->vf3();
        self->field_c8 = nullptr;
    }
    self->field_c8 = r0;
    if (self->field_90 != 0) {
        Unk_ff3390(r0, self->field_98);
    }
    Unk_ff22f0(self->field_c8, a2 & 1);
    Unk_fe3b00_S0 l1;
    u32 l0;
    l0 = 0;
    Unk_106e130_set(reinterpret_cast<Unk_106e130*>(&l1),
                    reinterpret_cast<const Unk_106e130_arg1*>(&l0), static_cast<u16>(a1), 0, 0);
    Unk_1064840(static_cast<Unk_1063fe0_Self*>(Unk_24ba5b8),
                reinterpret_cast<const Unk_106e210_Value&>(l1));
}
