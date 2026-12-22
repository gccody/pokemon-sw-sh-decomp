// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1048ad0_Self_58;
struct Unk_1048ad0_Self {
    u8 _0[0x58];
    Unk_1048ad0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1048ad0_Self, field_58, 0x58);
struct Unk_1048ad0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1048ad0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1048ad0_Self_58, field_48, 0x48);
struct Unk_240af78_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_240af78_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_240af78_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_240af78 : Unk_240af78_0, Unk_240af78_48, Unk_240af78_50 {
    void vf0();
    Unk_240af78() {}
};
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
struct Unk_1048b40_S0;
struct Unk_1048b40_S1 {
    u8 _0[0x58];
    Unk_1048b40_S0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1048b40_S1, field_58, 0x58);
struct Unk_1048b40_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1048b40_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1048b40_S0, field_48, 0x48);
struct Unk_1048bb0_S0;
struct Unk_1048bb0_S1 {
    u8 _0[0x58];
    Unk_1048bb0_S0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1048bb0_S1, field_58, 0x58);
struct Unk_1048bb0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1048bb0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1048bb0_S0, field_48, 0x48);
struct Unk_1048c20_Self_58;
struct Unk_1048c20_Self {
    u8 _0[0x58];
    Unk_1048c20_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1048c20_Self, field_58, 0x58);
struct Unk_1048c20_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1048c20_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1048c20_Self_58, field_48, 0x48);
struct Unk_1048c90_S0;
struct Unk_1048c90_S1 {
    u8 _0[0x58];
    Unk_1048c90_S0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1048c90_S1, field_58, 0x58);
struct Unk_1048c90_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1048c90_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1048c90_S0, field_48, 0x48);
struct Unk_1048d00_S0;
struct Unk_1048d00_S1 {
    u8 _0[0x58];
    Unk_1048d00_S0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1048d00_S1, field_58, 0x58);
struct Unk_1048d00_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1048d00_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1048d00_S0, field_48, 0x48);
void Unk_7bf6d0();

// 0x7101048ad0
Unk_1048ad0_Self_58* Unk_1048ad0(void* a0) {
    Unk_1048ad0_Self* self = static_cast<Unk_1048ad0_Self*>(a0);
    new (self) Unk_240af78;
    Unk_7bf6d0();
    Unk_1048ad0_Self_58* p0 = self->field_58;
    new (self) Unk_239a418;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1048ad0_Self_58_48*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1048ad0_Self_58*>(r0);
    }
    return p0;
}

// 0x7101048b40
Unk_1048b40_S0* Unk_1048b40(void* a0) {
    Unk_1048b40_S1* self = reinterpret_cast<Unk_1048b40_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_240af78;
    Unk_7bf6d0();
    Unk_1048b40_S0* p0 = self->field_58;
    new (self) Unk_239a418;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1048b40_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1048b40_S0*>(r0);
    }
    return p0;
}

// 0x7101048bb0
Unk_1048bb0_S0* Unk_1048bb0(void* a0) {
    Unk_1048bb0_S1* self = reinterpret_cast<Unk_1048bb0_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_240af78;
    Unk_7bf6d0();
    Unk_1048bb0_S0* p0 = self->field_58;
    new (self) Unk_239a418;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1048bb0_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1048bb0_S0*>(r0);
    }
    return p0;
}

// 0x7101048c20
Unk_1048c20_Self_58* Unk_1048c20(void* a0) {
    Unk_1048c20_Self* self = static_cast<Unk_1048c20_Self*>(a0);
    new (self) Unk_240af78;
    Unk_7bf6d0();
    Unk_1048c20_Self_58* p0 = self->field_58;
    new (self) Unk_239a418;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1048c20_Self_58_48*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1048c20_Self_58*>(r0);
    }
    return p0;
}

// 0x7101048c90
Unk_1048c90_S0* Unk_1048c90(void* a0) {
    Unk_1048c90_S1* self = reinterpret_cast<Unk_1048c90_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_240af78;
    Unk_7bf6d0();
    Unk_1048c90_S0* p0 = self->field_58;
    new (self) Unk_239a418;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1048c90_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1048c90_S0*>(r0);
    }
    return p0;
}

// 0x7101048d00
Unk_1048d00_S0* Unk_1048d00(void* a0) {
    Unk_1048d00_S1* self = reinterpret_cast<Unk_1048d00_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_240af78;
    Unk_7bf6d0();
    Unk_1048d00_S0* p0 = self->field_58;
    new (self) Unk_239a418;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1048d00_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1048d00_S0*>(r0);
    }
    return p0;
}
