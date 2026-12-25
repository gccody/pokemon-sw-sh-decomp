// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
struct Unk_8a9570_Name : Unk_5cfaf0_Name {
    Unk_8a9570_Name() : Unk_5cfaf0_Name("") {}
    static Unk_8a9570_Name& Default() {
        static Unk_8a9570_Name s_default;
        return s_default;
    }
};
struct Unk_23f4e40_0 {
    virtual ~Unk_23f4e40_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23f4e40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4e40_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4e40 : Unk_23f4e40_0, Unk_23f4e40_48, Unk_23f4e40_50 {
    ~Unk_23f4e40();
    Unk_23f4e40();
    u8 _58[0x38];
};
struct Unk_d7f6d0_Self_1c0;
struct Unk_23edc60 : Unk_23f4e40 {
    ~Unk_23edc60();
    Unk_23edc60();
    u64 field_90;
    u8 _98[0x8];
    u8 field_a0[0x90];
    u32 field_130;
    u16 field_134;
    u8 _136[0x2];
    u32 field_138;
    u8 _13c[0x4];
    u64 field_140;
    u8 _148[0x8];
    u64 field_150;
    u64 field_158;
    u64 field_160;
    const char* field_168;
    u64 field_170;
    u64 field_178;
    bool field_180;
    u8 _181[0xf];
    bool field_190;
    u8 _191[0xb];
    u32 field_19c;
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    u64 field_1b8;
    Unk_d7f6d0_Self_1c0* field_1c0;
    u64 field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_23edc60, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_19c, 0x19c);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23edc60, field_1c8, 0x1c8);
struct Unk_c60e50 {
    Unk_c60e50();
};
struct Unk_d7f6d0_Self_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_d7f6d0_Self_1c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d7f6d0_Self_1c0, field_48, 0x48);

// 0x7100d7f6d0
Unk_23edc60::Unk_23edc60() : Unk_23f4e40() {
    field_90 = 0;
    new (reinterpret_cast<Unk_c60e50*>(field_a0)) Unk_c60e50();
    field_130 = 0x10100;
    field_134 = 0;
    field_138 = static_cast<u32>(-1);
    field_140 = 0xcbf29ce484222645;
    field_150 = 0;
    field_158 = 0;
    field_170 = 0;
    field_160 = 0xcbf29ce484222645;
    field_168 = "";
    field_178 = 0;
    field_180 = false;
    field_190 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x194) = 0;
    field_19c = static_cast<u32>(-1);
    field_1a0 = 0;
    Unk_8a9570_Name* p0 = &Unk_8a9570_Name::Default();
    field_1a8 = p0->field_0;
    field_1b0 = reinterpret_cast<u64>(p0->field_8);
    u64 v0 = p0->field_10;
    Unk_d7f6d0_Self_1c0* p1 = static_cast<Unk_d7f6d0_Self_1c0*>(p0->field_18);
    field_1b8 = v0;
    field_1c0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d7f6d0_Self_1c0_48*>(&p1->field_48)->vf2();
    }
    field_1c8 = 0x100000000;
}
