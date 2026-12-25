// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_178dfa0_Queue;
struct Unk_178e050_SwapChain;
struct Unk_17908d0_Sync;
struct Unk_1791080_Device;
struct Unk_5f2140_Self_a8;
struct Unk_5f2140_Self {
    u8 _0[0xa8];
    Unk_5f2140_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_5f2140_Self, field_a8, 0xa8);
struct Unk_5f2140_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5f2140_Self_a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5f2140_Self_a8, field_48, 0x48);
struct Unk_5f2180_S0 {
    u8 _0[0x880];
    u64 field_880;
};
PKMN_OFFSET_ASSERT(Unk_5f2180_S0, field_880, 0x880);
struct Unk_5f2180_Self {
    u8 _0[0xd8];
    s32 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_5f2180_Self, field_d8, 0xd8);
struct Unk_5f2190_S0 {
    u8 _0[0x710];
    u64 field_710;
};
PKMN_OFFSET_ASSERT(Unk_5f2190_S0, field_710, 0x710);
struct Unk_5f2190_Self {
    u8 _0[0xd8];
    s32 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_5f2190_Self, field_d8, 0xd8);
struct Unk_5f22e0_Self {
    u8 _0[0xe0];
    u8 field_e0[0x7c1];
    u8 field_8a1;
};
PKMN_OFFSET_ASSERT(Unk_5f22e0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_5f22e0_Self, field_8a1, 0x8a1);
struct Unk_24ba728_Data_0 {
    u8 _0[0x70];
    s32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_24ba728_Data_0, field_70, 0x70);
struct Unk_5f3280_S0 {
    u8 _0[0x190];
    u64 field_190;
};
PKMN_OFFSET_ASSERT(Unk_5f3280_S0, field_190, 0x190);
struct Unk_5f3280_Self {
    u8 _0[0x58c];
    u32 field_58c;
};
PKMN_OFFSET_ASSERT(Unk_5f3280_Self, field_58c, 0x58c);
struct Unk_5f32b0_Self_240;
struct Unk_5f32b0_Self_3d8;
struct Unk_5f32b0_Self_570;
struct Unk_5f32b0_Self_240 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5f32b0_Self_240, field_48, 0x48);
struct Unk_5f32b0_Self_3d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5f32b0_Self_3d8, field_48, 0x48);
struct Unk_5f32b0_Self_570 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5f32b0_Self_570, field_48, 0x48);
void Unk_5f71c0(void*);
void Unk_178e050(Unk_178dfa0_Queue*, Unk_178e050_SwapChain*, s32);
void Unk_1790950(const Unk_17908d0_Sync*, u64);
extern s32 Unk_2777120;
extern Unk_24ba728_Data_0* Unk_24ba728;
void Unk_1791150(Unk_1791080_Device*);
extern u8 Unk_2773708;

// 0x71005f2140
void Unk_5f2140(void* a0) {
    Unk_5f2140_Self* self = static_cast<Unk_5f2140_Self*>(a0);
    Unk_5f2140_Self_a8* p0 = self->field_a8;
    self->field_a8 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5f2140_Self_a8_48*>(&p0->field_48)->vf3();
    }
    Unk_5f71c0(self);
}

// 0x71005f2180
u64 Unk_5f2180(void* a0) {
    Unk_5f2180_Self* self = static_cast<Unk_5f2180_Self*>(a0);
    u64 v0 = reinterpret_cast<Unk_5f2180_S0*>(reinterpret_cast<u64>(self) +
                                              (static_cast<u64>(self->field_d8) << 3))
                 ->field_880;
    return v0;
}

// 0x71005f2190
u64 Unk_5f2190(void* a0, u32 a1, u32) {
    Unk_5f2190_Self* self = static_cast<Unk_5f2190_Self*>(a0);
    u64 v0 = reinterpret_cast<Unk_5f2190_S0*>(reinterpret_cast<u64>(self) +
                                              (static_cast<u64>(self->field_d8) << 3))
                 ->field_710;
    return v0;
}

// 0x71005f22e0
void Unk_5f22e0(void* a0, void* a1, u32 a2) {
    Unk_5f22e0_Self* self = static_cast<Unk_5f22e0_Self*>(a0);
    Unk_178e050(static_cast<Unk_178dfa0_Queue*>(a1),
                reinterpret_cast<Unk_178e050_SwapChain*>(self->field_e0), a2);
    if (self->field_8a1 != 0) {
        Unk_1790950(reinterpret_cast<const Unk_17908d0_Sync*>(
                        reinterpret_cast<u64>(self) + static_cast<u64>(Unk_2777120) * 0x58 + 0x7d0),
                    0x3b9aca00);
        return;
    }
    self->field_8a1 = 1;
}

// 0x71005f3260
u64 Unk_5f3260(u64 a0) {
    return a0 + static_cast<u64>(Unk_24ba728->field_70) * 0x198 + 0xb8;
}

// 0x71005f3280
u64 Unk_5f3280(void* a0, u32 a1, u32 a2) {
    Unk_5f3280_Self* self = static_cast<Unk_5f3280_Self*>(a0);
    Unk_24ba728_Data_0* p0 = Unk_24ba728;
    s32 v0 = p0->field_70;
    u32 v1 = self->field_58c;
    u64 v2 =
        reinterpret_cast<Unk_5f3280_S0*>(reinterpret_cast<u64>(self) + static_cast<u64>(v0) * 0x198)
            ->field_190;
    return v2 + static_cast<u64>(a1 + v1 * a2) * 0x48;
}

// 0x71005f3490
void Unk_5f3490() {
    Unk_1791150(reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708));
}
