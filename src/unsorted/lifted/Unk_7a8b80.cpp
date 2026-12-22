// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_7a8b80_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_7a8b80_Self, field_2b0, 0x2b0);
struct Unk_7a8bd0_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_7a8bd0_Self, field_2b0, 0x2b0);
struct Unk_7a9e70_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7a9e70_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7a9e70_Self_2b0;
struct Unk_7a9e70_Self {
    u8 _0[0x2b0];
    Unk_7a9e70_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_7a9e70_Self, field_2b0, 0x2b0);
struct Unk_7a9e70_Self_2b0_2e8;
struct Unk_7a9e70_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x298];
    Unk_7a9e70_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_7a9e70_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_7a9e70_Self_2b0, field_2e8, 0x2e8);
struct Unk_7a9e70_Self_2b0_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7a9e70_Self_2b0_2e8, field_48, 0x48);
struct Unk_7a9f80_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_7a9f80_Self, field_2b0, 0x2b0);
struct Unk_24ba4e0_Data_0_208_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_208;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x208];
    Unk_24ba4e0_Data_0_208* field_208;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_208, 0x208);
struct Unk_7aa1a0_Self {
    u8 _0[0x640];
    u32 field_640;
    u8 _644[0x4];
    u32 field_648;
};
PKMN_OFFSET_ASSERT(Unk_7aa1a0_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_7aa1a0_Self, field_648, 0x648);
struct Unk_24ba4e0_Data_0_208 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_208, field_48, 0x48);
struct Unk_7aa9d0_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_7aa9d0_Self, field_2b0, 0x2b0);
struct Unk_7aab50_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_7aab50_Self, field_2b0, 0x2b0);
struct Unk_7ab320_Self_0 {
    u8 _0[0x4c0];
    u64 field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_7ab320_Self_0, field_4c0, 0x4c0);
struct Unk_7ab390_Self_0 {
    u8 _0[0x4c0];
    u64 field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_7ab390_Self_0, field_4c0, 0x4c0);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
void Unk_137b8e0(Unk_239a418*, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_7aaba0(void*, s32);
u64 Unk_1500c40(u64);

// 0x71007a8b80
void Unk_7a8b80(void* a0) {
    Unk_7a8b80_Self* self = static_cast<Unk_7a8b80_Self*>(a0);
    u64 l0;
    l0 = 0x33d53889362d493a;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 &= 0xfe;
}

// 0x71007a8bd0
void Unk_7a8bd0(void* a0, u32 a1) {
    Unk_7a8bd0_Self* self = static_cast<Unk_7a8bd0_Self*>(a0);
    if (a1 != 0) {
        return;
    }
    u64 l0;
    l0 = 0x33d53889362d493a;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 |= 1;
}

// 0x71007a9e70
void Unk_7a9e70(void* a0, u64 a1, u64 a2, void* a3, u32 a4) {
    Unk_7a9e70_Self* self = static_cast<Unk_7a9e70_Self*>(a0);
    void** p3_ = static_cast<void**>(a3);
    u64 l0;
    l0 = a1;
    u64 l1;
    l1 = a2;
    void* p0 = *p3_;
    Unk_7a9e70_Self_2b0* p1 = self->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_7a9e70_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_7a9e70_Self_2b0_2e8* p2 = p1->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_7a9e70_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p2));
        reinterpret_cast<Unk_7a9e70_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    } else {
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, nullptr);
    }
    reinterpret_cast<Unk_7a9e70_Self_2b0_48*>(&p1->field_48)->vf3();
    Unk_7a9e70_Self_2b0* p3 = self->field_2b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_7a9e70_Self_2b0_48*>(&p3->field_48)->vf2();
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p3), reinterpret_cast<u64>(&l1), 0xa);
        reinterpret_cast<Unk_7a9e70_Self_2b0_48*>(&p3->field_48)->vf3();
        return;
    }
    Unk_14ac370(nullptr, reinterpret_cast<u64>(&l1), 0xa);
}

// 0x71007a9f80
void Unk_7a9f80(void* a0, u32 a1) {
    Unk_7a9f80_Self* self = static_cast<Unk_7a9f80_Self*>(a0);
    u64 l0;
    l0 = 0x23dab45e4fac5f6d;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 = r0->field_58 & -2 | a1 & 1;
}

// 0x71007aa1a0
void Unk_7aa1a0(void* a0) {
    Unk_7aa1a0_Self* self = static_cast<Unk_7aa1a0_Self*>(a0);
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    Unk_24ba4e0_Data_0_208* p1 = p0->field_208;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p1->field_48)->vf2();
        u32 v0 = self->field_648;
        u32 v1 = self->field_640;
        Unk_137b8e0(reinterpret_cast<Unk_239a418*>(p1), v1 * v0);
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p1->field_48)->vf3();
        return;
    }
    u32 v2 = self->field_648;
    u32 v3 = self->field_640;
    Unk_137b8e0(nullptr, v3 * v2);
}

// 0x71007aa9d0
void Unk_7aa9d0(void* a0, u32 a1) {
    Unk_7aa9d0_Self* self = static_cast<Unk_7aa9d0_Self*>(a0);
    u64 l0;
    l0 = 0xf8db6f346ad1c038;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 = r0->field_58 & -2 | a1 & 1;
    l0 = 0x978a5fadef414593;
    Unk_14aad40_Result* r1 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r1->field_58 = r1->field_58 & -2 | a1 & 1;
}

// 0x71007aab50
void Unk_7aab50(void* a0) {
    Unk_7aab50_Self* self = static_cast<Unk_7aab50_Self*>(a0);
    u64 l0;
    l0 = 0x23dab45e4fac5f6d;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 &= 0xfe;
}

// 0x71007ab320
u64 Unk_7ab320(void* a0) {
    Unk_7ab320_Self_0** self = static_cast<Unk_7ab320_Self_0**>(a0);
    Unk_7ab320_Self_0* p0 = *self;
    Unk_7aaba0(p0, 0xa);
    u64 v0 = p0->field_4c0;
    if (v0 != 0) {
        return Unk_1500c40(v0);
    }
    return v0;
}

// 0x71007ab390
u64 Unk_7ab390(void* a0) {
    Unk_7ab390_Self_0** self = static_cast<Unk_7ab390_Self_0**>(a0);
    Unk_7ab390_Self_0* p0 = *self;
    Unk_7aaba0(p0, 0xa);
    u64 v0 = p0->field_4c0;
    if (v0 != 0) {
        return Unk_1500c40(v0);
    }
    return v0;
}
