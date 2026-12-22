// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_5cfaf0_Name;
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_e64070_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_e64070_Self, field_2b0, 0x2b0);
struct Unk_24ba4e0_Data_0_1e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2433340 {
    void Unk_13969a0(s32, s32);
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2433340, field_48, 0x48);
struct Unk_e64780_Self {
    u8 _0[0x628];
    u32 field_628;
    u8 _62c[0x4];
    u32 field_630;
    u8 _634[0x24];
    u32 field_658;
    u8 _65c[0x24];
    u32 field_680;
    u8 _684[0x24];
    u32 field_6a8;
    u8 _6ac[0x24];
    u32 field_6d0;
    u8 _6d4[0x24];
    u32 field_6f8;
    u8 _6fc[0x24];
    u32 field_720;
    u8 _724[0x24];
    u32 field_748;
    u8 _74c[0x24];
    u32 field_770;
    u8 _774[0x24];
    u32 field_798;
    u8 _79c[0x24];
    u8 field_7c0;
};
PKMN_OFFSET_ASSERT(Unk_e64780_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_e64780_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_e64780_Self, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_e64780_Self, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_e64780_Self, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_e64780_Self, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_e64780_Self, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_e64780_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_e64780_Self, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_e64780_Self, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_e64780_Self, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_e64780_Self, field_7c0, 0x7c0);
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1e0];
    Unk_2433340* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e0, 0x1e0);
struct Unk_e65d80_Local40;
struct Unk_5cfad0_Literal {
    Unk_e65d80_Local40 Unk_5cfad0() const;
};
struct Unk_e65d80_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e65d80_Local40_18;
struct Unk_e65d80_Local40 {
    u8 _0[0x18];
    Unk_e65d80_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e65d80_Local40, field_18, 0x18);
struct Unk_e65d80_Self_0 {
    u8 _0[0x4c0];
    u64 field_4c0;
    u8 _4c8[0x128];
    void* field_5f0;
    u8 _5f8[0x28];
    u32* field_620;
};
PKMN_OFFSET_ASSERT(Unk_e65d80_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_e65d80_Self_0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_e65d80_Self_0, field_620, 0x620);
struct Unk_e65d80_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e65d80_Local40_18, field_48, 0x48);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u32 Unk_27e02b8;
bool Unk_14e68e0(void*);
void Unk_1502120(const Unk_5cfaf0_Name&);
u64 Unk_1500c40(u64);
extern Unk_5cfad0_Literal Unk_23f2cc0 __attribute__((visibility("hidden")));

// 0x7100e64070
void Unk_e64070(void* a0, u32 a1) {
    Unk_e64070_Self* self = static_cast<Unk_e64070_Self*>(a0);
    u64 l0;
    l0 = 0xc0b802cc3afa6c58;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 = r0->field_58 & -2 | a1 & 1;
}

// 0x7100e64780
void Unk_e64780(void* a0) {
    Unk_e64780_Self* self = static_cast<Unk_e64780_Self*>(a0);
    if (self->field_7c0 != 0) {
        Unk_2433340* p0 = Unk_24ba4e0->field_1e0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1e0_48*>(&p0->field_48)->vf2();
        }
        p0->Unk_13969a0(0, self->field_630);
        p0->Unk_13969a0(1, self->field_658);
        p0->Unk_13969a0(2, self->field_680);
        p0->Unk_13969a0(3, self->field_6a8);
        p0->Unk_13969a0(4, self->field_6d0);
        p0->Unk_13969a0(5, self->field_6f8);
        p0->Unk_13969a0(6, self->field_720);
        p0->Unk_13969a0(7, self->field_748);
        p0->Unk_13969a0(8, self->field_770);
        p0->Unk_13969a0(9, self->field_798);
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1e0_48*>(&p0->field_48)->vf3();
        }
    }
    Unk_27e02b8 = self->field_628;
}

// 0x7100e65d80
u64 Unk_e65d80(void* a0) {
    Unk_e65d80_Self_0** self = static_cast<Unk_e65d80_Self_0**>(a0);
    Unk_e65d80_Self_0* p0 = *self;
    if (!Unk_14e68e0(p0->field_5f0)) {
        *p0->field_620 = 2;
        Unk_e65d80_Local40 l0 = (&Unk_23f2cc0)->Unk_5cfad0();
        Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
        Unk_e65d80_Local40_18* p1 = l0.field_18;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_e65d80_Local40_18_48*>(&p1->field_48)->vf3();
            l0.field_18 = nullptr;
        }
    }
    u64 v0 = p0->field_4c0;
    if (v0 != 0) {
        u64 r0 = Unk_1500c40(v0);
        return r0;
    }
    return v0;
}
