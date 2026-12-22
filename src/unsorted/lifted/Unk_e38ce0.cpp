// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x90];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1b8];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_24ba5a8_Data_0_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_e39690_Self {
    u8 _0[0x68];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_e39690_Self, field_68, 0x68);
bool Unk_135a1a0(Unk_239a418*, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_e39d70(void*, void*, u32);
extern u8 Unk_27dfdc0 __attribute__((visibility("hidden")));

// 0x7100e38ce0
bool Unk_e38ce0() {
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1b8* p1 = Unk_24ba4e0->field_1b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf2();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    bool r0 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1), 0x2fd93cc0ca69d102);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf3();
        return r0;
    }
    return r0;
}

// 0x7100e39690
void Unk_e39690(void* a0, u32 a1) {
    Unk_e39690_Self* self = static_cast<Unk_e39690_Self*>(a0);
    void* p0 = self->field_68;
    u64 l0;
    l0 = 0xaf669a4c86069566;
    Unk_e39d70(p0, &l0, a1);
}

// 0x7100e39d60
u64 Unk_e39d60() {
    return reinterpret_cast<u64>(&Unk_27dfdc0);
}
