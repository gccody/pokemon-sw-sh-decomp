// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_680be0;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
inline void* Unk_AddressOf(const Unk_5cfaf0_Name& name) {
    return const_cast<Unk_5cfaf0_Name*>(&name);
}
inline u32 Unk_Bits(f32 value) {
    union {
        f32 value;
        u32 bits;
    } u = {value};
    return u.bits;
}
inline u64 Unk_Bits(f64 value) {
    union {
        f64 value;
        u64 bits;
    } u = {value};
    return u.bits;
}
struct Unk_13d4ca0_Self_0_90;
struct Unk_13d4ca0_Self_0 {
    u64 _0[0x12];
    Unk_13d4ca0_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13d4ca0_Self_0, field_90, 0x90);
struct Unk_13d4ca0_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13d4ca0_Self_0_90, field_60, 0x60);
struct Unk_13d53c0_Self_0_90;
struct Unk_13d53c0_Self_0 {
    u64 _0[0x12];
    Unk_13d53c0_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13d53c0_Self_0, field_90, 0x90);
struct Unk_13d53c0_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13d53c0_Self_0_90, field_60, 0x60);
struct Unk_13d5940_Self_0_90;
struct Unk_13d5940_Self_0 {
    u64 _0[0x12];
    Unk_13d5940_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13d5940_Self_0, field_90, 0x90);
struct Unk_13d5940_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13d5940_Self_0_90, field_60, 0x60);
struct Unk_13d5e10_Self_0_90;
struct Unk_13d5e10_Self_0 {
    u64 _0[0x12];
    Unk_13d5e10_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13d5e10_Self_0, field_90, 0x90);
struct Unk_13d5e10_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13d5e10_Self_0_90, field_60, 0x60);
struct Unk_13d6e70_Self_0_90;
struct Unk_13d6e70_Self_0 {
    u64 _0[0x12];
    Unk_13d6e70_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13d6e70_Self_0, field_90, 0x90);
struct Unk_13d6e70_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13d6e70_Self_0_90, field_60, 0x60);
struct Unk_13da100_Self_0_90;
struct Unk_13da100_Self_0 {
    u64 _0[0x12];
    Unk_13da100_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13da100_Self_0, field_90, 0x90);
struct Unk_13da100_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13da100_Self_0_90, field_60, 0x60);
struct Unk_13db990_Local90 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    f64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_13db990_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13db990_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13db990_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13db990_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13db990_Local90, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13db990_Local90, field_28, 0x28);
struct Unk_13db990_Self_0 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_13db990_Self_0, field_98, 0x98);
struct Unk_13ddab0_Self_0_90;
struct Unk_13ddab0_Self_0 {
    u64 _0[0x12];
    Unk_13ddab0_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13ddab0_Self_0, field_90, 0x90);
struct Unk_13ddab0_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13ddab0_Self_0_90, field_60, 0x60);
struct Unk_13dddc0_Self_0_90;
struct Unk_13dddc0_Self_0 {
    u64 _0[0x12];
    Unk_13dddc0_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13dddc0_Self_0, field_90, 0x90);
struct Unk_13dddc0_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13dddc0_Self_0_90, field_60, 0x60);
struct Unk_13de5f0_Self_0_90;
struct Unk_13de5f0_Self_0 {
    u64 _0[0x12];
    Unk_13de5f0_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13de5f0_Self_0, field_90, 0x90);
struct Unk_13de5f0_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13de5f0_Self_0_90, field_60, 0x60);
struct Unk_13de8b0_Self_0_90;
struct Unk_13de8b0_Self_0 {
    u64 _0[0x12];
    Unk_13de8b0_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13de8b0_Self_0, field_90, 0x90);
struct Unk_13de8b0_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13de8b0_Self_0_90, field_60, 0x60);
struct Unk_13debc0_Self_0_90;
struct Unk_13debc0_Self_0 {
    u64 _0[0x12];
    Unk_13debc0_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13debc0_Self_0, field_90, 0x90);
struct Unk_13debc0_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13debc0_Self_0_90, field_60, 0x60);
struct Unk_13deec0_Self_0_90;
struct Unk_13deec0_Self_0 {
    u64 _0[0x12];
    Unk_13deec0_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13deec0_Self_0, field_90, 0x90);
struct Unk_13deec0_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13deec0_Self_0_90, field_60, 0x60);
struct Unk_13df0a0_Self_0_90;
struct Unk_13df0a0_Self_0 {
    u64 _0[0x12];
    Unk_13df0a0_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13df0a0_Self_0, field_90, 0x90);
struct Unk_13df0a0_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13df0a0_Self_0_90, field_60, 0x60);
struct Unk_13df280_Self_0_90;
struct Unk_13df280_Self_0 {
    u64 _0[0x12];
    Unk_13df280_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13df280_Self_0, field_90, 0x90);
struct Unk_13df280_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13df280_Self_0_90, field_60, 0x60);
struct Unk_13df460_Self_0_90;
struct Unk_13df460_Self_0 {
    u64 _0[0x12];
    Unk_13df460_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13df460_Self_0, field_90, 0x90);
struct Unk_13df460_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13df460_Self_0_90, field_60, 0x60);
struct Unk_13df760_Self_0_90;
struct Unk_13df760_Self_0 {
    u64 _0[0x12];
    Unk_13df760_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13df760_Self_0, field_90, 0x90);
struct Unk_13df760_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13df760_Self_0_90, field_60, 0x60);
struct Unk_13dfa00_Self_0_90;
struct Unk_13dfa00_Self_0 {
    u64 _0[0x12];
    Unk_13dfa00_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13dfa00_Self_0, field_90, 0x90);
struct Unk_13dfa00_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13dfa00_Self_0_90, field_60, 0x60);
struct Unk_13dfb70_Self_0_90;
struct Unk_13dfb70_Self_0 {
    u64 _0[0x12];
    Unk_13dfb70_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13dfb70_Self_0, field_90, 0x90);
struct Unk_13dfb70_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13dfb70_Self_0_90, field_60, 0x60);
struct Unk_13dfd50_Self_0_90;
struct Unk_13dfd50_Self_0 {
    u64 _0[0x12];
    Unk_13dfd50_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13dfd50_Self_0, field_90, 0x90);
struct Unk_13dfd50_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13dfd50_Self_0_90, field_60, 0x60);
struct Unk_13dff30_Self_0_90;
struct Unk_13dff30_Self_0 {
    u64 _0[0x12];
    Unk_13dff30_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13dff30_Self_0, field_90, 0x90);
struct Unk_13dff30_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13dff30_Self_0_90, field_60, 0x60);
struct Unk_13e0110_Self_0_90;
struct Unk_13e0110_Self_0 {
    u64 _0[0x12];
    Unk_13e0110_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13e0110_Self_0, field_90, 0x90);
struct Unk_13e0110_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13e0110_Self_0_90, field_60, 0x60);
struct Unk_13e0510_Self_0_90;
struct Unk_13e0510_Self_0 {
    u64 _0[0x12];
    Unk_13e0510_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13e0510_Self_0, field_90, 0x90);
struct Unk_13e0510_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13e0510_Self_0_90, field_60, 0x60);
struct Unk_13e0840_Self_0_90;
struct Unk_13e0840_Self_0 {
    u64 _0[0x12];
    Unk_13e0840_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13e0840_Self_0, field_90, 0x90);
struct Unk_13e0840_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13e0840_Self_0_90, field_60, 0x60);
struct Unk_13e0c60_Self_0_90;
struct Unk_13e0c60_Self_0 {
    u64 _0[0x12];
    Unk_13e0c60_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13e0c60_Self_0, field_90, 0x90);
struct Unk_13e0c60_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13e0c60_Self_0_90, field_60, 0x60);
struct Unk_13e0f30_Self_0_90;
struct Unk_13e0f30_Self_0 {
    u64 _0[0x12];
    Unk_13e0f30_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13e0f30_Self_0, field_90, 0x90);
struct Unk_13e0f30_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13e0f30_Self_0_90, field_60, 0x60);
Unk_5cfaf0_Name Unk_680f00(void*, u64);
u64 Unk_680c80(void*, void*);
s32 Unk_13a8270(u64, void*);
void Unk_66c570(void*, void*, void*, void*, u32, u32);
void Unk_66c4e0(void*, u64);
u64 Unk_13a8100(u64, void*);
void* Unk_680be0_getField8Ptr(Unk_680be0*);
s32 Unk_680d80(void*, u64);
void Unk_13a8200(void*, void*);
f32 Unk_680e00(void*, u64);
bool Unk_680e70(void*, u64);
void Unk_13c3860(void*, void*);
float32x4_t Unk_680ff0(void*, u64);

// 0x71013d4ca0
void Unk_13d4ca0(void* a0, void* a1) {
    Unk_13d4ca0_Self_0** self = static_cast<Unk_13d4ca0_Self_0**>(a0);
    Unk_13d4ca0_Self_0* p0 = *self;
    u64 v0 = Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("MessageLabel")))).field_0;
    Unk_5cfaf0_Name l0 = Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Type"))));
    Unk_5cfaf0_Name l1 = Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Pos"))));
    s32 r0 = Unk_13a8270(reinterpret_cast<u64>(p0), a1);
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l1.field_8), 0, 0);
    s64 v1 = static_cast<s64>(r0);
    Unk_66c4e0(p0->field_90->field_60, v1);
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    Unk_66c4e0(p0->field_90->field_60, v0);
}

// 0x71013d53c0
void Unk_13d53c0(void* a0, void* a1) {
    Unk_13d53c0_Self_0** self = static_cast<Unk_13d53c0_Self_0**>(a0);
    Unk_13d53c0_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_AddressOf(Unk_680f00(
                             a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("CharaID_v1"))))));
    u64 v0;
    if (r0 == 0x84ec145abd8cfa3e) {
        u64 r1 = Unk_13a8100(reinterpret_cast<u64>(p0),
                             Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
        v0 = r1;
    } else {
        v0 = r0;
    }
    u64 r2 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_AddressOf(Unk_680f00(
                             a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("CharaID_v2"))))));
    u64 v1;
    if (r2 == 0x84ec145abd8cfa3e) {
        u64 r3 = Unk_13a8100(reinterpret_cast<u64>(p0),
                             Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
        v1 = r3;
    } else {
        v1 = r2;
    }
    u64 v2 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("MessageLabel_v1")))).field_0;
    u64 v3 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("MessageLabel_v2")))).field_0;
    Unk_5cfaf0_Name l0 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("SpeakType"))));
    Unk_5cfaf0_Name l1 = Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Type"))));
    Unk_5cfaf0_Name l2 = Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Pos"))));
    s32 r4 = Unk_13a8270(reinterpret_cast<u64>(p0), a1);
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l2.field_8), 0, 0);
    s64 v4 = static_cast<s64>(r4);
    Unk_66c4e0(p0->field_90->field_60, v4);
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l1.field_8), 0, 0);
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    Unk_66c4e0(p0->field_90->field_60, v3);
    Unk_66c4e0(p0->field_90->field_60, v2);
    Unk_66c4e0(p0->field_90->field_60, v1);
    Unk_66c4e0(p0->field_90->field_60, v0);
}

// 0x71013d5940
void Unk_13d5940(void* a0, void* a1) {
    Unk_13d5940_Self_0** self = static_cast<Unk_13d5940_Self_0**>(a0);
    Unk_13d5940_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(
        reinterpret_cast<u64>(p0),
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("CharaID"))))));
    u64 v0;
    if (r0 == 0x84ec145abd8cfa3e) {
        u64 r1 = Unk_13a8100(reinterpret_cast<u64>(p0),
                             Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
        v0 = r1;
    } else {
        v0 = r0;
    }
    u64 v1 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("MessageLabel_Male")))).field_0;
    u64 v2 = Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("MessageLabel_Female"))))
                 .field_0;
    Unk_5cfaf0_Name l0 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("SpeakType"))));
    Unk_5cfaf0_Name l1 = Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Type"))));
    Unk_5cfaf0_Name l2 = Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Pos"))));
    s32 r2 = Unk_13a8270(reinterpret_cast<u64>(p0), a1);
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l2.field_8), 0, 0);
    s64 v3 = static_cast<s64>(r2);
    Unk_66c4e0(p0->field_90->field_60, v3);
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l1.field_8), 0, 0);
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    Unk_66c4e0(p0->field_90->field_60, v2);
    Unk_66c4e0(p0->field_90->field_60, v1);
    Unk_66c4e0(p0->field_90->field_60, v0);
}

// 0x71013d5e10
void Unk_13d5e10(void* a0, void* a1) {
    Unk_13d5e10_Self_0** self = static_cast<Unk_13d5e10_Self_0**>(a0);
    Unk_13d5e10_Self_0* p0 = *self;
    u64 v0 = Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("MessageLabel")))).field_0;
    Unk_5cfaf0_Name l0 = Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Pos"))));
    s32 r0 = Unk_13a8270(reinterpret_cast<u64>(p0), a1);
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    s64 v1 = static_cast<s64>(r0);
    Unk_66c4e0(p0->field_90->field_60, v1);
    Unk_66c4e0(p0->field_90->field_60, v0);
}

// 0x71013d6e70
void Unk_13d6e70(void* a0, void* a1) {
    Unk_13d6e70_Self_0** self = static_cast<Unk_13d6e70_Self_0**>(a0);
    Unk_13d6e70_Self_0* p0 = *self;
    s32 r0 = Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("BufId"))));
    s32 r1 = Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("MonsNo"))));
    s64 v0 = static_cast<s64>(r1);
    Unk_66c4e0(p0->field_90->field_60, v0);
    s64 v1 = static_cast<s64>(r0);
    Unk_66c4e0(p0->field_90->field_60, v1);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_WordSetMonsName")));
}

// 0x71013da100
void Unk_13da100(void* a0, void* a1) {
    Unk_13da100_Self_0** self = static_cast<Unk_13da100_Self_0**>(a0);
    Unk_13da100_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    u64 r1 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_AddressOf(Unk_680f00(
                             a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("TargetHash"))))));
    Unk_66c4e0(p0->field_90->field_60, r1);
    Unk_66c4e0(p0->field_90->field_60, r0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_FObjSetAngTarget")));
}

// 0x71013db990
void Unk_13db990(void* a0, void* a1) {
    Unk_13db990_Self_0** self = static_cast<Unk_13db990_Self_0**>(a0);
    Unk_13db990_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    u64 r1 = Unk_13a8100(
        reinterpret_cast<u64>(p0),
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Target"))))));
    f32 r2 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Speed"))));
    bool r3 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("IsEyeMove"))));
    bool r4 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("isEyeMoveReset"))));
    Unk_13db990_Local90 l0;
    l0.field_0 = 0;
    l0.field_8 = r0;
    l0.field_10 = r1;
    l0.field_18 = static_cast<f64>(r2);
    l0.field_20 = static_cast<u64>(r3);
    l0.field_28 = static_cast<u64>(r4);
    Unk_13c3860(p0->field_98, &l0);
}

// 0x71013ddab0
void Unk_13ddab0(void* a0, void* a1) {
    Unk_13ddab0_Self_0** self = static_cast<Unk_13ddab0_Self_0**>(a0);
    Unk_13ddab0_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    f32 r1 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("MotionParam"))));
    s32 r2 = Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("MoveFrame"))));
    s32 r3 = Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("MotionFadeFrame"))));
    f32 r4 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("MoveSpeed"))));
    bool r5 =
        Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("IsTerrainHeightAdjust"))));
    u64 v0 = static_cast<u64>(r5);
    Unk_66c4e0(p0->field_90->field_60, v0);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r4)));
    s64 v1 = static_cast<s64>(r3);
    Unk_66c4e0(p0->field_90->field_60, v1);
    s64 v2 = static_cast<s64>(r2);
    Unk_66c4e0(p0->field_90->field_60, v2);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r1)));
    Unk_66c4e0(p0->field_90->field_60, r0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_FObjACMoveFrame")));
}

// 0x71013dddc0
void Unk_13dddc0(void* a0, void* a1) {
    Unk_13dddc0_Self_0** self = static_cast<Unk_13dddc0_Self_0**>(a0);
    Unk_13dddc0_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    f32 r1 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("MotionParam"))));
    f32 r2 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("DstX"))));
    f32 r3 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("DstZ"))));
    u64 r4 = Unk_13a8100(
        reinterpret_cast<u64>(p0),
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Target"))))));
    f32 r5 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("MoveSpeed"))));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r5)));
    Unk_66c4e0(p0->field_90->field_60, r4);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r3)));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r2)));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r1)));
    Unk_66c4e0(p0->field_90->field_60, r0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_FObjACMoveTurnToTarget")));
}

// 0x71013de5f0
void Unk_13de5f0(void* a0, void* a1) {
    Unk_13de5f0_Self_0** self = static_cast<Unk_13de5f0_Self_0**>(a0);
    Unk_13de5f0_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    u64 r1 = Unk_13a8100(
        reinterpret_cast<u64>(p0),
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Target"))))));
    s32 r2 = Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("DelayFrame"))));
    bool r3 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("IsPerfectRotate"))));
    bool r4 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("IsFixedFrame"))));
    u64 v0 = static_cast<u64>(r4);
    Unk_66c4e0(p0->field_90->field_60, v0);
    u64 v1 = static_cast<u64>(r3);
    Unk_66c4e0(p0->field_90->field_60, v1);
    s64 v2 = static_cast<s64>(r2);
    Unk_66c4e0(p0->field_90->field_60, v2);
    Unk_66c4e0(p0->field_90->field_60, r1);
    Unk_66c4e0(p0->field_90->field_60, r0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_FObjACRotTarget")));
}

// 0x71013de8b0
void Unk_13de8b0(void* a0, void* a1) {
    Unk_13de8b0_Self_0** self = static_cast<Unk_13de8b0_Self_0**>(a0);
    Unk_13de8b0_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    f32 r1 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("PosX"))));
    f32 r2 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("PosZ"))));
    s32 r3 = Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("DelayFrame"))));
    bool r4 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("IsPerfectRotate"))));
    bool r5 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("IsFixedFrame"))));
    u64 v0 = static_cast<u64>(r5);
    Unk_66c4e0(p0->field_90->field_60, v0);
    u64 v1 = static_cast<u64>(r4);
    Unk_66c4e0(p0->field_90->field_60, v1);
    s64 v2 = static_cast<s64>(r3);
    Unk_66c4e0(p0->field_90->field_60, v2);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r2)));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r1)));
    Unk_66c4e0(p0->field_90->field_60, r0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_FObjACRotTargetPos")));
}

// 0x71013debc0
void Unk_13debc0(void* a0, void* a1) {
    Unk_13debc0_Self_0** self = static_cast<Unk_13debc0_Self_0**>(a0);
    Unk_13debc0_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    u64 r1 = Unk_13a8100(
        reinterpret_cast<u64>(p0),
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Target"))))));
    s32 r2 = Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("DelayFrame"))));
    s64 v0 = static_cast<s64>(r2);
    Unk_66c4e0(p0->field_90->field_60, v0);
    Unk_66c4e0(p0->field_90->field_60, r1);
    Unk_66c4e0(p0->field_90->field_60, r0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_FObjACRotEach")));
}

// 0x71013deec0
void Unk_13deec0(void* a0, void* a1) {
    Unk_13deec0_Self_0** self = static_cast<Unk_13deec0_Self_0**>(a0);
    Unk_13deec0_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    Unk_5cfaf0_Name l0 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("MotionType"))));
    bool r1 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("IsInstantTransiting"))));
    u64 v0 = static_cast<u64>(r1);
    Unk_66c4e0(p0->field_90->field_60, v0);
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    Unk_66c4e0(p0->field_90->field_60, r0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_FObjMotionPlayOneShot")));
}

// 0x71013df0a0
void Unk_13df0a0(void* a0, void* a1) {
    Unk_13df0a0_Self_0** self = static_cast<Unk_13df0a0_Self_0**>(a0);
    Unk_13df0a0_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    Unk_5cfaf0_Name l0 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("MotionType"))));
    bool r1 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("IsInstantTransiting"))));
    u64 v0 = static_cast<u64>(r1);
    Unk_66c4e0(p0->field_90->field_60, v0);
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    Unk_66c4e0(p0->field_90->field_60, r0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_FObjMotionPlayLoopIn")));
}

// 0x71013df280
void Unk_13df280(void* a0, void* a1) {
    Unk_13df280_Self_0** self = static_cast<Unk_13df280_Self_0**>(a0);
    Unk_13df280_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    Unk_5cfaf0_Name l0 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("MotionType"))));
    bool r1 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("IsInstantTransiting"))));
    u64 v0 = static_cast<u64>(r1);
    Unk_66c4e0(p0->field_90->field_60, v0);
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    Unk_66c4e0(p0->field_90->field_60, r0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_FObjMotionPlayLoopOut")));
}

// 0x71013df460
void Unk_13df460(void* a0, void* a1) {
    Unk_13df460_Self_0** self = static_cast<Unk_13df460_Self_0**>(a0);
    Unk_13df460_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    Unk_5cfaf0_Name l0 = Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("WaitType"))));
    bool r1 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("IsInstantTransiting"))));
    u64 v0 = static_cast<u64>(r1);
    Unk_66c4e0(p0->field_90->field_60, v0);
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    Unk_66c4e0(p0->field_90->field_60, r0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_FObjMotionChangeWaitType")));
}

// 0x71013df760
void Unk_13df760(void* a0, void* a1) {
    Unk_13df760_Self_0** self = static_cast<Unk_13df760_Self_0**>(a0);
    Unk_13df760_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    Unk_5cfaf0_Name l0 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("StateName"))));
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    Unk_66c4e0(p0->field_90->field_60, r0);
}

// 0x71013dfa00
void Unk_13dfa00(void* a0, void* a1) {
    Unk_13dfa00_Self_0** self = static_cast<Unk_13dfa00_Self_0**>(a0);
    Unk_13dfa00_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    Unk_5cfaf0_Name l0 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("ParameterName"))));
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    Unk_66c4e0(p0->field_90->field_60, r0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_StateSetTrigger")));
}

// 0x71013dfb70
void Unk_13dfb70(void* a0, void* a1) {
    Unk_13dfb70_Self_0** self = static_cast<Unk_13dfb70_Self_0**>(a0);
    Unk_13dfb70_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    Unk_5cfaf0_Name l0 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("ParameterName"))));
    bool r1 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Enabled"))));
    u64 v0 = static_cast<u64>(r1);
    Unk_66c4e0(p0->field_90->field_60, v0);
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    Unk_66c4e0(p0->field_90->field_60, r0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_StateSetBool")));
}

// 0x71013dfd50
void Unk_13dfd50(void* a0, void* a1) {
    Unk_13dfd50_Self_0** self = static_cast<Unk_13dfd50_Self_0**>(a0);
    Unk_13dfd50_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    Unk_5cfaf0_Name l0 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("ParameterName"))));
    s32 r1 = Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Value"))));
    s64 v0 = static_cast<s64>(r1);
    Unk_66c4e0(p0->field_90->field_60, v0);
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    Unk_66c4e0(p0->field_90->field_60, r0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_StateSetInt")));
}

// 0x71013dff30
void Unk_13dff30(void* a0, void* a1) {
    Unk_13dff30_Self_0** self = static_cast<Unk_13dff30_Self_0**>(a0);
    Unk_13dff30_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    Unk_5cfaf0_Name l0 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("ParameterName"))));
    f32 r1 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Value"))));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r1)));
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    Unk_66c4e0(p0->field_90->field_60, r0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_StateSetFloat")));
}

// 0x71013e0110
void Unk_13e0110(void* a0, void* a1) {
    Unk_13e0110_Self_0** self = static_cast<Unk_13e0110_Self_0**>(a0);
    Unk_13e0110_Self_0* p0 = *self;
    Unk_5cfaf0_Name l0 = Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("FilePath"))));
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    Unk_5cfaf0_Name l1 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("JointName"))));
    float32x4_t r1 = Unk_680ff0(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Offset"))));
    f32 r2 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Scale"))));
    bool r3 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("IsFollow"))));
    s64 v0 = static_cast<s64>(
        Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("UniqueID")))));
    Unk_66c4e0(p0->field_90->field_60, v0);
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l1.field_8), 0, 0);
    u64 v1 = static_cast<u64>(r3);
    Unk_66c4e0(p0->field_90->field_60, v1);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r2)));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r1, 2))));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r1, 1))));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r1, 0))));
    Unk_66c4e0(p0->field_90->field_60, r0);
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_EffectPlay")));
}

// 0x71013e0510
void Unk_13e0510(void* a0, void* a1) {
    Unk_13e0510_Self_0** self = static_cast<Unk_13e0510_Self_0**>(a0);
    Unk_13e0510_Self_0* p0 = *self;
    Unk_5cfaf0_Name l0 = Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("FilePath"))));
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    f32 r1 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("OffsetY"))));
    f32 r2 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Scale"))));
    bool r3 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("IsFollow"))));
    s64 v0 = static_cast<s64>(
        Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("UniqueID")))));
    Unk_66c4e0(p0->field_90->field_60, v0);
    u64 v1 = static_cast<u64>(r3);
    Unk_66c4e0(p0->field_90->field_60, v1);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r2)));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r1)));
    Unk_66c4e0(p0->field_90->field_60, r0);
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_EffectPlayHead")));
}

// 0x71013e0840
void Unk_13e0840(void* a0, void* a1) {
    Unk_13e0840_Self_0** self = static_cast<Unk_13e0840_Self_0**>(a0);
    Unk_13e0840_Self_0* p0 = *self;
    Unk_5cfaf0_Name l0 = Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("FilePath"))));
    float32x4_t r0 = Unk_680ff0(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Offset"))));
    f32 r1 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Yaw"))));
    f32 r2 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Pitch"))));
    f32 r3 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Roll"))));
    f32 r4 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Scale"))));
    s64 v0 = static_cast<s64>(
        Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("UniqueID")))));
    Unk_66c4e0(p0->field_90->field_60, v0);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r4)));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r3)));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r2)));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r1)));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r0, 2))));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r0, 1))));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r0, 0))));
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_EffectPlayOnCamera")));
}

// 0x71013e0c60
void Unk_13e0c60(void* a0, void* a1) {
    Unk_13e0c60_Self_0** self = static_cast<Unk_13e0c60_Self_0**>(a0);
    Unk_13e0c60_Self_0* p0 = *self;
    Unk_5cfaf0_Name l0 = Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("FilePath"))));
    float32x4_t r0 = Unk_680ff0(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Position"))));
    f32 r1 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Scale"))));
    s64 v0 = static_cast<s64>(
        Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("UniqueID")))));
    Unk_66c4e0(p0->field_90->field_60, v0);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r1)));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r0, 2))));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r0, 1))));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r0, 0))));
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_EffectPlayWorld")));
}

// 0x71013e0f30
void Unk_13e0f30(void* a0, void* a1) {
    Unk_13e0f30_Self_0** self = static_cast<Unk_13e0f30_Self_0**>(a0);
    Unk_13e0f30_Self_0* p0 = *self;
    Unk_5cfaf0_Name l0 = Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("FilePath"))));
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    f32 r1 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("OffsetY"))));
    f32 r2 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Scale"))));
    bool r3 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("IsFollow"))));
    s64 v0 = static_cast<s64>(
        Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("UniqueID")))));
    Unk_66c4e0(p0->field_90->field_60, v0);
    u64 v1 = static_cast<u64>(r3);
    Unk_66c4e0(p0->field_90->field_60, v1);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r2)));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r1)));
    Unk_66c4e0(p0->field_90->field_60, r0);
    Unk_66c570(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_EffectPlayHead")));
}
