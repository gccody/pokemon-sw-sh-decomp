// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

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
struct Unk_13b4690_Localb8 {
    u64 field_0;
    u64 field_8;
    f64 field_10;
    f64 field_18;
    f64 field_20;
    f64 field_28;
    f64 field_30;
    f64 field_38;
    u64 field_40;
    f64 field_48;
    f64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_13b4690_Localb8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13b4690_Localb8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13b4690_Localb8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13b4690_Localb8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13b4690_Localb8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13b4690_Localb8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13b4690_Localb8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13b4690_Localb8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_13b4690_Localb8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_13b4690_Localb8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13b4690_Localb8, field_50, 0x50);
struct Unk_13b4690_Self_0 {
    u64 _0[0x13];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_13b4690_Self_0, field_98, 0x98);
struct Unk_13b49c0_Local88 {
    u64 field_0;
    u64 field_8;
    f64 field_10;
    f64 field_18;
    f64 field_20;
    f64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_13b49c0_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13b49c0_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13b49c0_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13b49c0_Local88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13b49c0_Local88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13b49c0_Local88, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13b49c0_Local88, field_30, 0x30);
struct Unk_13b49c0_Self_0 {
    u64 _0[0x13];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_13b49c0_Self_0, field_98, 0x98);
struct Unk_13b4c10_Local88 {
    u64 field_0;
    u64 field_8;
    f64 field_10;
    f64 field_18;
    f64 field_20;
    f64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_13b4c10_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13b4c10_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13b4c10_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13b4c10_Local88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13b4c10_Local88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13b4c10_Local88, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13b4c10_Local88, field_30, 0x30);
struct Unk_13b4c10_Self_0 {
    u64 _0[0x13];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_13b4c10_Self_0, field_98, 0x98);
struct Unk_13b4e60_Local90 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    f64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_13b4e60_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13b4e60_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13b4e60_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13b4e60_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13b4e60_Local90, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13b4e60_Local90, field_28, 0x28);
struct Unk_13b4e60_Self_0 {
    u64 _0[0x13];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_13b4e60_Self_0, field_98, 0x98);
struct Unk_13b54a0_Locala0 {
    u64 field_0;
    u64 field_8;
    f64 field_10;
    f64 field_18;
    f64 field_20;
    f64 field_28;
    f64 field_30;
    f64 field_38;
    f64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13b54a0_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13b54a0_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13b54a0_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13b54a0_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13b54a0_Locala0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13b54a0_Locala0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13b54a0_Locala0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13b54a0_Locala0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_13b54a0_Locala0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_13b54a0_Locala0, field_48, 0x48);
struct Unk_13b54a0_Self_0 {
    u64 _0[0x13];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_13b54a0_Self_0, field_98, 0x98);
struct Unk_13b5760_Locala8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    f64 field_18;
    f64 field_20;
    f64 field_28;
    f64 field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_13b5760_Locala8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13b5760_Locala8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13b5760_Locala8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13b5760_Locala8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13b5760_Locala8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13b5760_Locala8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13b5760_Locala8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13b5760_Locala8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_13b5760_Locala8, field_40, 0x40);
struct Unk_13b5760_Self_0 {
    u64 _0[0x13];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_13b5760_Self_0, field_98, 0x98);
struct Unk_13b5a90_Local90 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    f64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_13b5a90_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13b5a90_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13b5a90_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13b5a90_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13b5a90_Local90, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13b5a90_Local90, field_28, 0x28);
struct Unk_13b5a90_Self_0 {
    u64 _0[0x13];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_13b5a90_Self_0, field_98, 0x98);
struct Unk_13b5d40_Local90 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    f64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_13b5d40_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13b5d40_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13b5d40_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13b5d40_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13b5d40_Local90, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13b5d40_Local90, field_28, 0x28);
struct Unk_13b5d40_Self_0 {
    u64 _0[0x13];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_13b5d40_Self_0, field_98, 0x98);
struct Unk_13b5ff0_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    f64 field_20;
    f64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_13b5ff0_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13b5ff0_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13b5ff0_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13b5ff0_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13b5ff0_Localb0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13b5ff0_Localb0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13b5ff0_Localb0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13b5ff0_Localb0, field_38, 0x38);
struct Unk_13b5ff0_Self_0 {
    u64 _0[0x13];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_13b5ff0_Self_0, field_98, 0x98);
struct Unk_13b6390_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    f64 field_20;
    f64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_13b6390_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13b6390_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13b6390_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13b6390_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13b6390_Localb0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13b6390_Localb0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13b6390_Localb0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13b6390_Localb0, field_38, 0x38);
struct Unk_13b6390_Self_0 {
    u64 _0[0x13];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_13b6390_Self_0, field_98, 0x98);
struct Unk_13b6730_Self_0_90;
struct Unk_13b6730_Self_0 {
    u64 _0[0x12];
    Unk_13b6730_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13b6730_Self_0, field_90, 0x90);
struct Unk_13b6730_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13b6730_Self_0_90, field_60, 0x60);
struct Unk_13b6b50_Self_0_90;
struct Unk_13b6b50_Self_0 {
    u64 _0[0x12];
    Unk_13b6b50_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13b6b50_Self_0, field_90, 0x90);
struct Unk_13b6b50_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13b6b50_Self_0_90, field_60, 0x60);
struct Unk_13b6f70_Self_0_90;
struct Unk_13b6f70_Self_0 {
    u64 _0[0x12];
    Unk_13b6f70_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13b6f70_Self_0, field_90, 0x90);
struct Unk_13b6f70_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13b6f70_Self_0_90, field_60, 0x60);
struct Unk_13b73f0_Local50 {
    u64 field_0;
    u64 field_8;
    f64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_13b73f0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13b73f0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13b73f0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13b73f0_Local50, field_18, 0x18);
struct Unk_13b73f0_Self_0 {
    u64 _0[0x13];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_13b73f0_Self_0, field_98, 0x98);
struct Unk_13b7670_Localb8 {
    u64 field_0;
    f64 field_8;
    f64 field_10;
    f64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    f64 field_38;
    f64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_13b7670_Localb8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13b7670_Localb8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13b7670_Localb8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13b7670_Localb8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13b7670_Localb8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13b7670_Localb8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13b7670_Localb8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13b7670_Localb8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_13b7670_Localb8, field_40, 0x40);
struct Unk_13b7670_Self_0 {
    u64 _0[0x13];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_13b7670_Self_0, field_98, 0x98);
s32 Unk_680d80(void*, u64);
u64 Unk_680c80(void*, void*);
float32x4_t Unk_680ff0(void*, u64);
s32 Unk_13b2a90(void*);
Unk_5cfaf0_Name Unk_680f00(void*, u64);
f32 Unk_680e00(void*, u64);
void Unk_13b9290(u64, void*);
void Unk_13b9440(u64, void*);
u64 Unk_13a8100(u64, void*);
void Unk_13b96c0(u64, void*);
void Unk_13b9800(u64, void*);
void Unk_13b9ad0(u64, void*);
void Unk_13b9d90(u64, void*);
void Unk_13b9ee0(u64, void*);
void Unk_13ba010(u64, void*);
void Unk_13ba1a0(u64, void*);
bool Unk_680e70(void*, u64);
void Unk_66c4e0(void*, u64);
void Unk_13a8200(void*, void*);
void Unk_13baa40(u64, void*);
void Unk_13bad80(u64, void*);

// 0x71013b4690
void Unk_13b4690(void* a0, void* a1) {
    Unk_13b4690_Self_0** self = static_cast<Unk_13b4690_Self_0**>(a0);
    Unk_13b4690_Self_0* p0 = *self;
    s64 v0 =
        static_cast<s64>(Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Frame")))));
    float32x4_t r0 = Unk_680ff0(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Pos"))));
    float32x4_t r1 = Unk_680ff0(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("LookAt"))));
    s32 r2 = Unk_13b2a90(
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Ease"))))));
    f32 r3 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Fov"))));
    f32 r4 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Roll"))));
    Unk_13b4690_Localb8 l0;
    l0.field_0 = 0;
    l0.field_8 = v0;
    l0.field_10 = static_cast<f64>(vgetq_lane_f32(r0, 0));
    l0.field_18 = static_cast<f64>(vgetq_lane_f32(r0, 1));
    l0.field_20 = static_cast<f64>(vgetq_lane_f32(r0, 2));
    l0.field_28 = static_cast<f64>(vgetq_lane_f32(r1, 0));
    l0.field_30 = static_cast<f64>(vgetq_lane_f32(r1, 1));
    l0.field_38 = static_cast<f64>(vgetq_lane_f32(r1, 2));
    l0.field_40 = static_cast<s64>(r2);
    l0.field_48 = static_cast<f64>(r3);
    l0.field_50 = static_cast<f64>(r4);
    Unk_13b9290(p0->field_98, &l0);
}

// 0x71013b49c0
void Unk_13b49c0(void* a0, void* a1) {
    Unk_13b49c0_Self_0** self = static_cast<Unk_13b49c0_Self_0**>(a0);
    Unk_13b49c0_Self_0* p0 = *self;
    s64 v0 =
        static_cast<s64>(Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Frame")))));
    float32x4_t r0 = Unk_680ff0(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Offset"))));
    f32 r1 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("DistanceRate"))));
    s32 r2 = Unk_13b2a90(
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Ease"))))));
    Unk_13b49c0_Local88 l0;
    l0.field_0 = 0;
    l0.field_8 = v0;
    l0.field_10 = static_cast<f64>(vgetq_lane_f32(r0, 0));
    l0.field_18 = static_cast<f64>(vgetq_lane_f32(r0, 1));
    l0.field_20 = static_cast<f64>(vgetq_lane_f32(r0, 2));
    l0.field_28 = static_cast<f64>(r1);
    l0.field_30 = static_cast<s64>(r2);
    Unk_13b9440(p0->field_98, &l0);
}

// 0x71013b4c10
void Unk_13b4c10(void* a0, void* a1) {
    Unk_13b4c10_Self_0** self = static_cast<Unk_13b4c10_Self_0**>(a0);
    Unk_13b4c10_Self_0* p0 = *self;
    s64 v0 =
        static_cast<s64>(Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Frame")))));
    float32x4_t r0 = Unk_680ff0(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("LookAt"))));
    f32 r1 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("DistanceRate"))));
    s32 r2 = Unk_13b2a90(
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Ease"))))));
    Unk_13b4c10_Local88 l0;
    l0.field_0 = 0;
    l0.field_8 = v0;
    l0.field_10 = static_cast<f64>(vgetq_lane_f32(r0, 0));
    l0.field_18 = static_cast<f64>(vgetq_lane_f32(r0, 1));
    l0.field_20 = static_cast<f64>(vgetq_lane_f32(r0, 2));
    l0.field_28 = static_cast<f64>(r1);
    l0.field_30 = static_cast<s64>(r2);
    Unk_13b9440(p0->field_98, &l0);
}

// 0x71013b4e60
void Unk_13b4e60(void* a0, void* a1) {
    Unk_13b4e60_Self_0** self = static_cast<Unk_13b4e60_Self_0**>(a0);
    Unk_13b4e60_Self_0* p0 = *self;
    s64 v0 =
        static_cast<s64>(Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Frame")))));
    u64 r0 = Unk_13a8100(
        reinterpret_cast<u64>(p0),
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("ChrId"))))));
    f32 r1 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("DistanceRate"))));
    s32 r2 = Unk_13b2a90(
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Ease"))))));
    s64 v1 = static_cast<s64>(
        Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("LookAtHeight")))));
    Unk_13b4e60_Local90 l0;
    l0.field_0 = 0;
    l0.field_8 = v0;
    l0.field_10 = r0;
    l0.field_18 = static_cast<f64>(r1);
    l0.field_20 = static_cast<s64>(r2);
    l0.field_28 = v1;
    Unk_13b96c0(p0->field_98, &l0);
}

// 0x71013b54a0
void Unk_13b54a0(void* a0, void* a1) {
    Unk_13b54a0_Self_0** self = static_cast<Unk_13b54a0_Self_0**>(a0);
    Unk_13b54a0_Self_0* p0 = *self;
    s64 v0 =
        static_cast<s64>(Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Frame")))));
    float32x4_t r0 = Unk_680ff0(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("LookAt"))));
    float32x4_t r1 = Unk_680ff0(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Angle"))));
    f32 r2 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Distance"))));
    s32 r3 = Unk_13b2a90(
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Ease"))))));
    Unk_13b54a0_Locala0 l0;
    l0.field_0 = 0;
    l0.field_8 = v0;
    l0.field_10 = static_cast<f64>(vgetq_lane_f32(r0, 0));
    l0.field_18 = static_cast<f64>(vgetq_lane_f32(r0, 1));
    l0.field_20 = static_cast<f64>(vgetq_lane_f32(r0, 2));
    l0.field_28 = static_cast<f64>(vgetq_lane_f32(r1, 0));
    l0.field_30 = static_cast<f64>(vgetq_lane_f32(r1, 1));
    l0.field_38 = static_cast<f64>(vgetq_lane_f32(r1, 2));
    l0.field_40 = static_cast<f64>(r2);
    l0.field_48 = static_cast<s64>(r3);
    Unk_13b9800(p0->field_98, &l0);
}

// 0x71013b5760
void Unk_13b5760(void* a0, void* a1) {
    Unk_13b5760_Self_0** self = static_cast<Unk_13b5760_Self_0**>(a0);
    Unk_13b5760_Self_0* p0 = *self;
    s64 v0 =
        static_cast<s64>(Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Frame")))));
    u64 r0 = Unk_13a8100(
        reinterpret_cast<u64>(p0),
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("ChrId"))))));
    float32x4_t r1 = Unk_680ff0(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Angle"))));
    f32 r2 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Distance"))));
    s32 r3 = Unk_13b2a90(
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Ease"))))));
    s64 v1 = static_cast<s64>(
        Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("LookAtHeight")))));
    Unk_13b5760_Locala8 l0;
    l0.field_0 = 0;
    l0.field_8 = v0;
    l0.field_10 = r0;
    l0.field_18 = static_cast<f64>(vgetq_lane_f32(r1, 0));
    l0.field_20 = static_cast<f64>(vgetq_lane_f32(r1, 1));
    l0.field_28 = static_cast<f64>(vgetq_lane_f32(r1, 2));
    l0.field_30 = static_cast<f64>(r2);
    l0.field_38 = static_cast<s64>(r3);
    l0.field_40 = v1;
    Unk_13b9ad0(p0->field_98, &l0);
}

// 0x71013b5a90
void Unk_13b5a90(void* a0, void* a1) {
    Unk_13b5a90_Self_0** self = static_cast<Unk_13b5a90_Self_0**>(a0);
    Unk_13b5a90_Self_0* p0 = *self;
    s64 v0 =
        static_cast<s64>(Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Frame")))));
    u64 r0 = Unk_13a8100(
        reinterpret_cast<u64>(p0),
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("ChrId"))))));
    f32 r1 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Distance"))));
    s32 r2 = Unk_13b2a90(
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Ease"))))));
    s64 v1 = static_cast<s64>(
        Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("LookAtHeight")))));
    Unk_13b5a90_Local90 l0;
    l0.field_0 = 0;
    l0.field_8 = v0;
    l0.field_10 = r0;
    l0.field_18 = static_cast<f64>(r1);
    l0.field_20 = static_cast<s64>(r2);
    l0.field_28 = v1;
    Unk_13b9d90(p0->field_98, &l0);
}

// 0x71013b5d40
void Unk_13b5d40(void* a0, void* a1) {
    Unk_13b5d40_Self_0** self = static_cast<Unk_13b5d40_Self_0**>(a0);
    Unk_13b5d40_Self_0* p0 = *self;
    s64 v0 =
        static_cast<s64>(Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Frame")))));
    u64 r0 = Unk_13a8100(
        reinterpret_cast<u64>(p0),
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("ChrId"))))));
    f32 r1 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("DistanceRate"))));
    s32 r2 = Unk_13b2a90(
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Ease"))))));
    s64 v1 = static_cast<s64>(
        Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("LookAtHeight")))));
    Unk_13b5d40_Local90 l0;
    l0.field_0 = 0;
    l0.field_8 = v0;
    l0.field_10 = r0;
    l0.field_18 = static_cast<f64>(r1);
    l0.field_20 = static_cast<s64>(r2);
    l0.field_28 = v1;
    Unk_13b9ee0(p0->field_98, &l0);
}

// 0x71013b5ff0
void Unk_13b5ff0(void* a0, void* a1) {
    Unk_13b5ff0_Self_0** self = static_cast<Unk_13b5ff0_Self_0**>(a0);
    Unk_13b5ff0_Self_0* p0 = *self;
    s64 v0 =
        static_cast<s64>(Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Frame")))));
    u64 r0 = Unk_13a8100(
        reinterpret_cast<u64>(p0),
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("ChrId1"))))));
    u64 r1 = Unk_13a8100(
        reinterpret_cast<u64>(p0),
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("ChrId2"))))));
    f32 r2 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Distance"))));
    f32 r3 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("TargetRate"))));
    s32 r4 = Unk_13b2a90(
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Ease"))))));
    s64 v1 = static_cast<s64>(
        Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("LookAtHeight")))));
    Unk_13b5ff0_Localb0 l0;
    l0.field_0 = 0;
    l0.field_8 = v0;
    l0.field_10 = r0;
    l0.field_18 = r1;
    l0.field_20 = static_cast<f64>(r2);
    l0.field_28 = static_cast<f64>(r3);
    l0.field_30 = static_cast<s64>(r4);
    l0.field_38 = v1;
    Unk_13ba010(p0->field_98, &l0);
}

// 0x71013b6390
void Unk_13b6390(void* a0, void* a1) {
    Unk_13b6390_Self_0** self = static_cast<Unk_13b6390_Self_0**>(a0);
    Unk_13b6390_Self_0* p0 = *self;
    s64 v0 =
        static_cast<s64>(Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Frame")))));
    u64 r0 = Unk_13a8100(
        reinterpret_cast<u64>(p0),
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("ChrId1"))))));
    u64 r1 = Unk_13a8100(
        reinterpret_cast<u64>(p0),
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("ChrId2"))))));
    f32 r2 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("DistanceRate"))));
    f32 r3 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("TargetRate"))));
    s32 r4 = Unk_13b2a90(
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Ease"))))));
    s64 v1 = static_cast<s64>(
        Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("LookAtHeight")))));
    Unk_13b6390_Localb0 l0;
    l0.field_0 = 0;
    l0.field_8 = v0;
    l0.field_10 = r0;
    l0.field_18 = r1;
    l0.field_20 = static_cast<f64>(r2);
    l0.field_28 = static_cast<f64>(r3);
    l0.field_30 = static_cast<s64>(r4);
    l0.field_38 = v1;
    Unk_13ba1a0(p0->field_98, &l0);
}

// 0x71013b6730
void Unk_13b6730(void* a0, void* a1) {
    Unk_13b6730_Self_0** self = static_cast<Unk_13b6730_Self_0**>(a0);
    Unk_13b6730_Self_0* p0 = *self;
    s64 v0 =
        static_cast<s64>(Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Period")))));
    f32 r0 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Amplitude"))));
    s32 r1 = Unk_13b2a90(
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Ease"))))));
    s64 v1 =
        static_cast<s64>(Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Frame")))));
    bool r2 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("IsLoop"))));
    float32x4_t r3 = Unk_680ff0(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("RandRange"))));
    s64 v2 = static_cast<s64>(
        Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("RandomAttenuationFrame")))));
    Unk_66c4e0(p0->field_90->field_60, v2);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r3, 2))));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r3, 1))));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r3, 0))));
    u64 v3 = static_cast<u64>(r2);
    Unk_66c4e0(p0->field_90->field_60, v3);
    Unk_66c4e0(p0->field_90->field_60, v1);
    s64 v4 = static_cast<s64>(r1);
    Unk_66c4e0(p0->field_90->field_60, v4);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r0)));
    Unk_66c4e0(p0->field_90->field_60, v0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_EvCameraShakeInX")));
}

// 0x71013b6b50
void Unk_13b6b50(void* a0, void* a1) {
    Unk_13b6b50_Self_0** self = static_cast<Unk_13b6b50_Self_0**>(a0);
    Unk_13b6b50_Self_0* p0 = *self;
    s64 v0 =
        static_cast<s64>(Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Period")))));
    f32 r0 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Amplitude"))));
    s32 r1 = Unk_13b2a90(
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Ease"))))));
    s64 v1 =
        static_cast<s64>(Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Frame")))));
    bool r2 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("IsLoop"))));
    float32x4_t r3 = Unk_680ff0(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("RandRange"))));
    s64 v2 = static_cast<s64>(
        Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("RandomAttenuationFrame")))));
    Unk_66c4e0(p0->field_90->field_60, v2);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r3, 2))));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r3, 1))));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r3, 0))));
    u64 v3 = static_cast<u64>(r2);
    Unk_66c4e0(p0->field_90->field_60, v3);
    Unk_66c4e0(p0->field_90->field_60, v1);
    s64 v4 = static_cast<s64>(r1);
    Unk_66c4e0(p0->field_90->field_60, v4);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r0)));
    Unk_66c4e0(p0->field_90->field_60, v0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_EvCameraShakeInY")));
}

// 0x71013b6f70
void Unk_13b6f70(void* a0, void* a1) {
    Unk_13b6f70_Self_0** self = static_cast<Unk_13b6f70_Self_0**>(a0);
    Unk_13b6f70_Self_0* p0 = *self;
    s64 v0 =
        static_cast<s64>(Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Period")))));
    f32 r0 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Amplitude"))));
    s32 r1 = Unk_13b2a90(
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Ease"))))));
    s64 v1 =
        static_cast<s64>(Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Frame")))));
    bool r2 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("IsLoop"))));
    float32x4_t r3 = Unk_680ff0(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("RandRange"))));
    s64 v2 = static_cast<s64>(
        Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("RandomAttenuationFrame")))));
    Unk_66c4e0(p0->field_90->field_60, v2);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r3, 2))));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r3, 1))));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r3, 0))));
    u64 v3 = static_cast<u64>(r2);
    Unk_66c4e0(p0->field_90->field_60, v3);
    Unk_66c4e0(p0->field_90->field_60, v1);
    s64 v4 = static_cast<s64>(r1);
    Unk_66c4e0(p0->field_90->field_60, v4);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r0)));
    Unk_66c4e0(p0->field_90->field_60, v0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_EvCameraShakeInZ")));
}

// 0x71013b73f0
void Unk_13b73f0(void* a0, void* a1) {
    Unk_13b73f0_Self_0** self = static_cast<Unk_13b73f0_Self_0**>(a0);
    Unk_13b73f0_Self_0* p0 = *self;
    s64 v0 =
        static_cast<s64>(Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Frame")))));
    f32 r0 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("AfterAmplitude"))));
    u64 v1 =
        Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("AttenuationType")))).field_0;
    Unk_13b73f0_Local50 l0;
    l0.field_0 = 0;
    l0.field_8 = v0;
    l0.field_10 = static_cast<f64>(r0);
    l0.field_18 = static_cast<u64>(v1 != 0x1fd09e0e3b131700);
    Unk_13baa40(p0->field_98, &l0);
}

// 0x71013b7670
void Unk_13b7670(void* a0, void* a1) {
    Unk_13b7670_Self_0** self = static_cast<Unk_13b7670_Self_0**>(a0);
    Unk_13b7670_Self_0* p0 = *self;
    float32x4_t r0 = Unk_680ff0(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("RandRange"))));
    s64 v0 = static_cast<s64>(
        Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("MinInterval")))));
    s64 v1 = static_cast<s64>(
        Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("MaxInterval")))));
    s32 r1 = Unk_13b2a90(
        Unk_AddressOf(Unk_680f00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Ease"))))));
    f32 r2 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("CameraPosWeight"))));
    f32 r3 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("BlendRate"))));
    Unk_13b7670_Localb8 l0;
    l0.field_0 = 0;
    l0.field_8 = static_cast<f64>(vgetq_lane_f32(r0, 0));
    l0.field_10 = static_cast<f64>(vgetq_lane_f32(r0, 1));
    l0.field_18 = static_cast<f64>(vgetq_lane_f32(r0, 2));
    l0.field_20 = v0;
    l0.field_28 = v1;
    l0.field_30 = static_cast<s64>(r1);
    l0.field_38 = static_cast<f64>(r2);
    l0.field_40 = static_cast<f64>(r3);
    Unk_13bad80(p0->field_98, &l0);
}
