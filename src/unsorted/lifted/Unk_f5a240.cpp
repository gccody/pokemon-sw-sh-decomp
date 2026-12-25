// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_137baa0;
struct Unk_137bab0;
struct Unk_239a418;
struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f5a240_Self {
    u8 _0[0xc];
    u8 field_c;
    u8 _d[0x7b];
    u16 field_88;
    u16 field_8a;
    u16 field_8c;
    u16 field_8e;
    u16 field_90;
    u16 field_92;
    u16 field_94;
    u16 field_96;
    u16 field_98;
    u16 field_9a;
    u16 field_9c;
    u16 field_9e;
};
PKMN_OFFSET_ASSERT(Unk_f5a240_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_f5a240_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f5a240_Self, field_8a, 0x8a);
PKMN_OFFSET_ASSERT(Unk_f5a240_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_f5a240_Self, field_8e, 0x8e);
PKMN_OFFSET_ASSERT(Unk_f5a240_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f5a240_Self, field_92, 0x92);
PKMN_OFFSET_ASSERT(Unk_f5a240_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_f5a240_Self, field_96, 0x96);
PKMN_OFFSET_ASSERT(Unk_f5a240_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f5a240_Self, field_9a, 0x9a);
PKMN_OFFSET_ASSERT(Unk_f5a240_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_f5a240_Self, field_9e, 0x9e);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0_208;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1d8];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
    u8 _1e0[0x28];
    Unk_24ba4e0_Data_0_208* field_208;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_208, 0x208);
struct Unk_24ba4e0_Data_0_1d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_24ba4e0_Data_0_208_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f5a340_Self {
    u8 _0[0xc];
    u8 field_c;
    u8 _d[0x7b];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_f5a340_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_f5a340_Self, field_88, 0x88);
struct Unk_24ba4e0_Data_0_208 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_208, field_48, 0x48);
struct Unk_f5a5f0_Self {
    u8 _0[0xc];
    u8 field_c;
    u8 _d[0x7b];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_f5a5f0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_f5a5f0_Self, field_88, 0x88);
class Unk_2432458;
void Unk_1367100(Unk_2432458*, u16, u16, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
u32 Unk_137baa0_getField17c(const Unk_137baa0*);
void Unk_137bab0_call(Unk_137bab0*, u32);
void Unk_137b8e0(Unk_239a418*, u32);

// 0x7100f5a240
void Unk_f5a240(void* a0) {
    Unk_f5a240_Self* self = static_cast<Unk_f5a240_Self*>(a0);
    if (self->field_c != 2) {
        return;
    }
    Unk_24ba4e0_Data_0_1d8* p0 = Unk_24ba4e0->field_1d8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf2();
    }
    u16 v0 = self->field_8a;
    if (v0 != 0) {
        Unk_1367100(reinterpret_cast<Unk_2432458*>(p0), self->field_88, v0, 1);
    }
    u16 v1 = self->field_8e;
    if (v1 != 0) {
        Unk_1367100(reinterpret_cast<Unk_2432458*>(p0), self->field_8c, v1, 1);
    }
    u16 v2 = self->field_92;
    if (v2 != 0) {
        Unk_1367100(reinterpret_cast<Unk_2432458*>(p0), self->field_90, v2, 1);
    }
    u16 v3 = self->field_96;
    if (v3 != 0) {
        Unk_1367100(reinterpret_cast<Unk_2432458*>(p0), self->field_94, v3, 1);
    }
    u16 v4 = self->field_9a;
    if (v4 != 0) {
        Unk_1367100(reinterpret_cast<Unk_2432458*>(p0), self->field_98, v4, 1);
    }
    u16 v5 = self->field_9e;
    if (v5 != 0) {
        Unk_1367100(reinterpret_cast<Unk_2432458*>(p0), self->field_9c, v5, 1);
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf3();
}

// 0x7100f5a340
void Unk_f5a340(void* a0) {
    Unk_f5a340_Self* self = static_cast<Unk_f5a340_Self*>(a0);
    u8 v0 = self->field_c;
    if (v0 != 3) {
        return;
    }
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    Unk_24ba4e0_Data_0_208* p1 = p0->field_208;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p1->field_48)->vf2();
        u32 r0 = Unk_137baa0_getField17c(reinterpret_cast<const Unk_137baa0*>(p1));
        u32 v1 = self->field_88;
        Unk_137bab0_call(reinterpret_cast<Unk_137bab0*>(p1), v1 + r0);
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p1->field_48)->vf3();
        return;
    }
    u32 r1 = Unk_137baa0_getField17c(nullptr);
    u32 v2 = self->field_88;
    Unk_137bab0_call(nullptr, v2 + r1);
}

// 0x7100f5a5f0
void Unk_f5a5f0(void* a0) {
    Unk_f5a5f0_Self* self = static_cast<Unk_f5a5f0_Self*>(a0);
    if (self->field_c != 5) {
        return;
    }
    Unk_24ba4e0_Data_0_208* p0 = Unk_24ba4e0->field_208;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p0->field_48)->vf2();
        Unk_137b8e0(reinterpret_cast<Unk_239a418*>(p0), self->field_88);
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p0->field_48)->vf3();
        return;
    }
    Unk_137b8e0(nullptr, self->field_88);
}
