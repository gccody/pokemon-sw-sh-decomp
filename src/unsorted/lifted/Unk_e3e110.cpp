// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e3680_Value;
struct Unk_239a418;
struct Unk_93c570_Find;
struct Unk_ea3d10;
struct Unk_e3e110_Self {
    u8 _0[0x68];
    void* field_68;
    u8 _70[0x128];
    void* field_198;
};
PKMN_OFFSET_ASSERT(Unk_e3e110_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e3e110_Self, field_198, 0x198);
struct Unk_e3e380_Self {
    u8 _0[0x68];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_e3e380_Self, field_68, 0x68);
struct Unk_e3ece0_Self_198_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e3ece0_Local40 {
    void** field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_e3ece0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e3ece0_Local40, field_8, 0x8);
struct Unk_e3ece0_Self_198_58;
struct Unk_e3ece0_Self_198 {
    u8 _0[0x58];
    Unk_e3ece0_Self_198_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_e3ece0_Self_198, field_58, 0x58);
struct Unk_e3ece0_Self {
    u8 _0[0x198];
    Unk_e3ece0_Self_198* field_198;
};
PKMN_OFFSET_ASSERT(Unk_e3ece0_Self, field_198, 0x198);
struct Unk_e3ece0_Self_198_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3ece0_Self_198_58, field_48, 0x48);
struct Unk_e3ee80_S0 {
    u8 _0[0x1a4];
    u32 field_1a4;
};
PKMN_OFFSET_ASSERT(Unk_e3ee80_S0, field_1a4, 0x1a4);
struct Unk_e3ee80_Self {
    u8 _0[0x1a0];
    u32 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_e3ee80_Self, field_1a0, 0x1a0);
struct Unk_e3e160_Self;
void Unk_e3e160(Unk_e3e160_Self*);
void Unk_14a8fd0(void*);
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
void Unk_1500e30(void*, void*);
void Unk_1500d30(void*);
void Unk_e3e270(void*);
extern void* Unk_24ba608;
void Unk_14a91c0(void*, bool);
void Unk_14a8a10(void*);
void Unk_93c570(Unk_239a418*, Unk_93c570_Find*, bool);
void Unk_14e3680(void*, u32, const Unk_14e3680_Value&, bool);
extern u8 Unk_1f25c80 __attribute__((visibility("hidden")));

// 0x7100e3e110
void Unk_e3e110(void* a0) {
    Unk_e3e110_Self* self = static_cast<Unk_e3e110_Self*>(a0);
    Unk_e3e160(reinterpret_cast<Unk_e3e160_Self*>(self));
    void* p0 = self->field_68;
    Unk_14a8fd0(p0);
    void* p1 = Unk_24ba608;
    void* r0 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(p1));
    void* p2 = self->field_198;
    Unk_1500e30(p2, r0);
    void* p3 = self->field_198;
    Unk_1500d30(p3);
    Unk_e3e270(self);
}

// 0x7100e3e380
void Unk_e3e380(void* a0) {
    Unk_e3e380_Self* self = static_cast<Unk_e3e380_Self*>(a0);
    Unk_14a91c0(self->field_68, 1);
    Unk_14a8a10(self->field_68);
}

// 0x7100e3ece0
void Unk_e3ece0(void* a0, u32 a1) {
    Unk_e3ece0_Self* self = static_cast<Unk_e3ece0_Self*>(a0);
    Unk_e3ece0_Self_198_58* p0 = self->field_198->field_58;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e3ece0_Self_198_58_48*>(&p0->field_48)->vf2();
    }
    Unk_e3ece0_Local40 l0;
    void* l1;
    l0.field_0 = &l1;
    l1 = nullptr;
    l0.field_8 = 0x60dd9a51c30b7a73;
    Unk_93c570(reinterpret_cast<Unk_239a418*>(p0), reinterpret_cast<Unk_93c570_Find*>(&l0), 0);
    void* p1 = l1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e3ece0_Self_198_58_48*>(&p0->field_48)->vf3();
    }
    Unk_14e3680(p1, a1, *reinterpret_cast<Unk_14e3680_Value*>(&Unk_1f25c80), true);
}

// 0x7100e3ee80
u32 Unk_e3ee80(void* a0) {
    Unk_e3ee80_Self* self = static_cast<Unk_e3ee80_Self*>(a0);
    u32 v0 = self->field_1a0;
    if (v0 == static_cast<u32>(-1)) {
        return static_cast<u32>(-1);
    }
    u32 v1 =
        reinterpret_cast<Unk_e3ee80_S0*>(reinterpret_cast<u64>(self) + (static_cast<u64>(v0) << 2))
            ->field_1a4;
    return v1;
}
