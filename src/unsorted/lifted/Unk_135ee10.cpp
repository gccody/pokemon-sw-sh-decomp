// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_13471e0_Store;
struct Unk_24ba4e0_Type;
struct Unk_135ee10_Self {
    u8 _0[0x60];
    u8 field_60[0x4];
    u32 field_64;
    u8 field_68[0x4];
    u8 field_6c[0x4];
    u8 field_70[0x30];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_135ee10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_135ee10_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_135ee10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_135ee10_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_135ee10_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_135ee10_Self, field_a0, 0xa0);
struct Unk_1374320_Self_58;
struct Unk_1374320_Self {
    u8 _0[0x58];
    Unk_1374320_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1374320_Self, field_58, 0x58);
struct Unk_1374320_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1374320_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1374320_Self_58, field_48, 0x48);
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};
struct Unk_1374370_S0;
struct Unk_1374370_S1 {
    u8 _0[0x58];
    Unk_1374370_S0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1374370_S1, field_58, 0x58);
struct Unk_1374370_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1374370_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1374370_S0, field_48, 0x48);
struct Unk_13743c0_S0;
struct Unk_13743c0_S1 {
    u8 _0[0x58];
    Unk_13743c0_S0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_13743c0_S1, field_58, 0x58);
struct Unk_13743c0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13743c0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13743c0_S0, field_48, 0x48);
struct Unk_1374410_S0;
struct Unk_1374410_S1 {
    u8 _0[0x58];
    Unk_1374410_S0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1374410_S1, field_58, 0x58);
struct Unk_1374410_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1374410_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1374410_S0, field_48, 0x48);
struct Unk_1374460_S0;
struct Unk_1374460_S1 {
    u8 _0[0x58];
    Unk_1374460_S0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1374460_S1, field_58, 0x58);
struct Unk_1374460_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1374460_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1374460_S0, field_48, 0x48);
void Unk_135e4d0(Unk_13471e0_Store*, const u32&, const bool&);
void* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
void Unk_135f120(Unk_13471e0_Store*, const u32&, const u8&);
void Unk_135f250(Unk_13471e0_Store*, const u32&, const u32&);
void Unk_135f380(Unk_13471e0_Store*, const u32&, const s64&);
extern void* Unk_24ba4e0;
extern u8 Unk_1f33d28;
extern u8 Unk_1f33d2c;
extern u8 Unk_1f33d30;
extern u8 Unk_1f33d34;
extern u8 Unk_1f33d38;
extern u8 Unk_1f33d3c;

// 0x710135ee10
void Unk_135ee10(void* a0) {
    Unk_135ee10_Self* self = static_cast<Unk_135ee10_Self*>(a0);
    void* p0 = Unk_24ba4e0;
    s32 l0;
    l0 = 0;
    Unk_135e4d0(
        static_cast<Unk_13471e0_Store*>(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l0)),
        *reinterpret_cast<u32*>(&Unk_1f33d28), *reinterpret_cast<bool*>(self->field_60));
    void* p1 = Unk_24ba4e0;
    l0 = 0;
    void* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p1), *&l0);
    u8 l1;
    l1 = self->field_64;
    Unk_135f120(static_cast<Unk_13471e0_Store*>(r0), *reinterpret_cast<u32*>(&Unk_1f33d2c), *&l1);
    void* p2 = Unk_24ba4e0;
    l0 = 0;
    Unk_135f250(
        static_cast<Unk_13471e0_Store*>(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p2), *&l0)),
        *reinterpret_cast<u32*>(&Unk_1f33d30), *reinterpret_cast<u32*>(self->field_68));
    void* p3 = Unk_24ba4e0;
    l0 = 0;
    Unk_135f250(
        static_cast<Unk_13471e0_Store*>(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p3), *&l0)),
        *reinterpret_cast<u32*>(&Unk_1f33d34), *reinterpret_cast<u32*>(self->field_6c));
    void* p4 = Unk_24ba4e0;
    l0 = 0;
    Unk_135f250(
        static_cast<Unk_13471e0_Store*>(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p4), *&l0)),
        *reinterpret_cast<u32*>(&Unk_1f33d38), *reinterpret_cast<u32*>(self->field_70));
    void* p5 = Unk_24ba4e0;
    l0 = 0;
    Unk_135f380(
        static_cast<Unk_13471e0_Store*>(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p5), *&l0)),
        *reinterpret_cast<u32*>(&Unk_1f33d3c), *reinterpret_cast<s64*>(self->field_a0));
}

// 0x7101374320
Unk_1374320_Self_58* Unk_1374320(void* a0) {
    Unk_1374320_Self* self = static_cast<Unk_1374320_Self*>(a0);
    new (self) Unk_239a418;
    Unk_1374320_Self_58* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1374320_Self_58_48*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1374320_Self_58*>(r0);
    }
    return p0;
}

// 0x7101374370
Unk_1374370_S0* Unk_1374370(void* a0) {
    Unk_1374370_S1* self = reinterpret_cast<Unk_1374370_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239a418;
    Unk_1374370_S0* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1374370_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1374370_S0*>(r0);
    }
    return p0;
}

// 0x71013743c0
Unk_13743c0_S0* Unk_13743c0(void* a0) {
    Unk_13743c0_S1* self = reinterpret_cast<Unk_13743c0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239a418;
    Unk_13743c0_S0* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_13743c0_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_13743c0_S0*>(r0);
    }
    return p0;
}

// 0x7101374410
Unk_1374410_S0* Unk_1374410(void* a0) {
    Unk_1374410_S1* self = reinterpret_cast<Unk_1374410_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_239a418;
    Unk_1374410_S0* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1374410_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1374410_S0*>(r0);
    }
    return p0;
}

// 0x7101374460
Unk_1374460_S0* Unk_1374460(void* a0) {
    Unk_1374460_S1* self = reinterpret_cast<Unk_1374460_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_239a418;
    Unk_1374460_S0* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1374460_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1374460_S0*>(r0);
    }
    return p0;
}
