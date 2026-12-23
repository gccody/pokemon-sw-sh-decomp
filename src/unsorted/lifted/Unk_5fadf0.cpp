// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_178e500_Sampler;
struct Unk_1791080_Device;
struct Unk_5fadf0_Self {
    u8 _0[0x58];
    u8 field_58[0x78];
    u64 field_d0;
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_5fadf0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5fadf0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_5fadf0_Self, field_d8, 0xd8);
struct Unk_5fd000_S0 {
    u8 _0[0x150];
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_5fd000_S0, field_150, 0x150);
struct Unk_5fd030_S0 {
    u8 _0[0x60];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_5fd030_S0, field_60, 0x60);
struct Unk_5fd030_S1 {
    u8 _0[0x150];
    Unk_5fd030_S0* field_150;
};
PKMN_OFFSET_ASSERT(Unk_5fd030_S1, field_150, 0x150);
struct Unk_61b640_Self {
    void** field_0;
    void** field_8;
};
PKMN_OFFSET_ASSERT(Unk_61b640_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_61b640_Self, field_8, 0x8);
struct Unk_61b690_Self_0_0 {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(u32, u32);
};
struct Unk_61b690_Self {
    Unk_61b690_Self_0_0** field_0;
    Unk_61b690_Self_0_0** field_8;
};
PKMN_OFFSET_ASSERT(Unk_61b690_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_61b690_Self, field_8, 0x8);
struct Unk_61c110_Self {
    u8 _0[0x38];
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_61c110_Self, field_38, 0x38);
void Unk_178e5b0(Unk_178e500_Sampler*, const Unk_1791080_Device*);
void Unk_5f9a20(void*, void*);
extern u8 Unk_2773708;
extern void* Unk_24ba110;
extern void* Unk_24ba728;
void Unk_602930(void*, void*);

// 0x71005fadf0
void Unk_5fadf0(void* a0) {
    Unk_5fadf0_Self* self = static_cast<Unk_5fadf0_Self*>(a0);
    if (self->field_d8 != 0) {
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_58),
                    reinterpret_cast<const Unk_1791080_Device*>(&Unk_2773708));
    }
    self->field_d0 = static_cast<u64>(-1);
    Unk_5f9a20(Unk_24ba110, self);
}

// 0x71005fcf30
u64 Unk_5fcf30(u64 a0) {
    return a0 +
           static_cast<u64>(*reinterpret_cast<s32*>(static_cast<u8*>(Unk_24ba728) + 0x85bc)) *
               0x18 +
           0x190;
}

// 0x71005fd000
u64 Unk_5fd000(u64 a0) {
    return reinterpret_cast<Unk_5fd000_S0*>(
               a0 +
               (static_cast<u64>(*reinterpret_cast<s32*>(static_cast<u8*>(Unk_24ba728) + 0x85bc))
                << 3))
               ->field_150 +
           0x58;
}

// 0x71005fd030
u64 Unk_5fd030(u64 a0) {
    u64 v0 =
        reinterpret_cast<Unk_5fd030_S1*>(
            a0 + (static_cast<u64>(*reinterpret_cast<s32*>(static_cast<u8*>(Unk_24ba728) + 0x85bc))
                  << 3))
            ->field_150->field_60;
    return v0;
}

// 0x71005ff2a0
u64 Unk_5ff2a0(u64 a0) {
    return a0 +
           static_cast<u64>(*reinterpret_cast<s32*>(static_cast<u8*>(Unk_24ba728) + 0x85bc)) *
               0x148 +
           0xc8;
}

// 0x71005ff9b0
u64 Unk_5ff9b0(u64 a0) {
    return a0 +
           (static_cast<u64>(*reinterpret_cast<s32*>(static_cast<u8*>(Unk_24ba728) + 0x85bc))
            << 4) +
           0x1b0;
}

// 0x710061b640
void Unk_61b640(void* a0, void* a1) {
    Unk_61b640_Self* self = static_cast<Unk_61b640_Self*>(a0);
    void** p0 = self->field_0;
    void** p1 = self->field_8;
    if (p0 == p1) {
        return;
    }
    void** p2 = p0;
    do {
        Unk_602930(a1, *p2);
        p2 = p2 + 1;
    } while (p1 != p2);
}

// 0x710061b690
void Unk_61b690(void* a0, bool a1, u32 a2) {
    Unk_61b690_Self* self = static_cast<Unk_61b690_Self*>(a0);
    Unk_61b690_Self_0_0** p0 = self->field_0;
    Unk_61b690_Self_0_0** p1 = self->field_8;
    if (p0 == p1) {
        return;
    }
    Unk_61b690_Self_0_0** p2 = p0;
    do {
        Unk_61b690_Self_0_0* p3 = *p2;
        p3->vf14(a1 & 1, a2);
        p2 = p2 + 1;
    } while (p1 != p2);
}

// 0x710061c110
bool Unk_61c110(void* a0, u32 a1, void* a2) {
    Unk_61c110_Self* self = static_cast<Unk_61c110_Self*>(a0);
    u64* p2_ = static_cast<u64*>(a2);
    u64 v0 = self->field_38;
    u64 v1 = *p2_;
    u64 v2 = v1 & v0;
    if (a1 != 1) {
        if (a1 == 0) {
            return (static_cast<u32>(v2) ^ static_cast<u32>(v1)) == 0;
        }
        return false;
    }
    return static_cast<u32>(v2) != 0;
}
