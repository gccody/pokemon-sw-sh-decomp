// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_23f4760;
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_f26940_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f26940_Self, field_2b0, 0x2b0);
struct Unk_f26990_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f26990_Self, field_2b0, 0x2b0);
struct Unk_f26a50_Self {
    u8 _0[0x2b0];
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f26a50_Self, field_2b0, 0x2b0);
struct Unk_f26a70_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f26a70_Self, field_100, 0x100);
struct Unk_f28110_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f28110_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f28110_Self_2b0;
struct Unk_f28110_Self {
    u8 _0[0x2b0];
    Unk_f28110_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f28110_Self, field_2b0, 0x2b0);
struct Unk_f28110_Self_2b0_2e8;
struct Unk_f28110_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x298];
    Unk_f28110_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f28110_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f28110_Self_2b0, field_2e8, 0x2e8);
struct Unk_f28110_Self_2b0_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f28110_Self_2b0_2e8, field_48, 0x48);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
bool Unk_14ab2b0(u64, u64);
extern u8 Unk_23fbe58;
void Unk_e83870(Unk_23f4760*, const char*, f32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);

// 0x7100f26940
void Unk_f26940(void* a0) {
    Unk_f26940_Self* self = static_cast<Unk_f26940_Self*>(a0);
    u64 l0;
    l0 = 0x80a8e808288e407;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 &= 0xfe;
}

// 0x7100f26990
void Unk_f26990(void* a0, u32 a1) {
    Unk_f26990_Self* self = static_cast<Unk_f26990_Self*>(a0);
    if ((a1 | 2) != 2) {
        return;
    }
    u64 l0;
    l0 = 0x80a8e808288e407;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 |= 1;
}

// 0x7100f26a50
bool Unk_f26a50(void* a0, u32 a1) {
    Unk_f26a50_Self* self = static_cast<Unk_f26a50_Self*>(a0);
    u64 v0 = self->field_2b0;
    if (v0 == 0) {
        return true;
    }
    return Unk_14ab2b0(v0, reinterpret_cast<u64>(&Unk_23fbe58) + (static_cast<u64>(a1) << 3));
}

// 0x7100f26a70
void Unk_f26a70(void* a0, u32 a1) {
    Unk_f26a70_Self* self = static_cast<Unk_f26a70_Self*>(a0);
    Unk_e83870(reinterpret_cast<Unk_23f4760*>(self->field_100), "anime_ptn_icon",
               static_cast<f32>(static_cast<s32>(a1)));
}

// 0x7100f28110
void Unk_f28110(void* a0, u64 a1, u64 a2, void* a3, u32 a4) {
    Unk_f28110_Self* self = static_cast<Unk_f28110_Self*>(a0);
    void** p3_ = static_cast<void**>(a3);
    u64 l0;
    l0 = a1;
    u64 l1;
    l1 = a2;
    void* p0 = *p3_;
    Unk_f28110_Self_2b0* p1 = self->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f28110_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_f28110_Self_2b0_2e8* p2 = p1->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f28110_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p2));
        reinterpret_cast<Unk_f28110_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    } else {
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, nullptr);
    }
    reinterpret_cast<Unk_f28110_Self_2b0_48*>(&p1->field_48)->vf3();
    Unk_f28110_Self_2b0* p3 = self->field_2b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f28110_Self_2b0_48*>(&p3->field_48)->vf2();
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p3), reinterpret_cast<u64>(&l1), 0xa);
        reinterpret_cast<Unk_f28110_Self_2b0_48*>(&p3->field_48)->vf3();
        return;
    }
    Unk_14ac370(nullptr, reinterpret_cast<u64>(&l1), 0xa);
}
