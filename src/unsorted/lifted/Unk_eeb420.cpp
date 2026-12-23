// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include "unsorted/registry/Unk_236d228.h"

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
struct Unk_239c100_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    u8 _8[0x40];
};
struct Unk_239c100_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239c100_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239c100 : Unk_239c100_0, Unk_239c100_48, Unk_239c100_50 {
    void vf0();
    Unk_239c100(const Unk_5cfaf0_Name&, u32);
    u8 _58[0x58];
};
struct Unk_eeb420_Self_b0;
struct Unk_eeb420_Self_130;
struct Unk_23f8680 : Unk_239c100 {
    void vf0();
    Unk_23f8680();
    Unk_eeb420_Self_b0* field_b0;
    u8 _b8[0x78];
    Unk_eeb420_Self_130* field_130;
    u8 _138[0x70];
    u32 field_1a8;
    u8 _1ac[0xbc];
    u64 field_268;
};
PKMN_OFFSET_ASSERT(Unk_23f8680, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f8680, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23f8680, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23f8680, field_268, 0x268);
struct Unk_eeb420_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eeb420_Self_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_24ba728_Data_0 {
    u64 _0[0x2d];
    Unk_eeb420_Self_b0* field_168;
};
PKMN_OFFSET_ASSERT(Unk_24ba728_Data_0, field_168, 0x168);
struct Unk_eeb420_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x58];
    Unk_eeb420_Self_130* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_eeb420_Self_b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_eeb420_Self_b0, field_a8, 0xa8);
struct Unk_eeb420_Self_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eeb420_Self_130, field_48, 0x48);
struct Unk_23f9788 : Unk_236d228 {
    u32 vf0();
    Unk_23f9788();
    u8 field_8[0x38];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_23f9788, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f9788, field_40, 0x40);
extern Unk_5cfad0_Literal Unk_23f8668;
extern Unk_24ba728_Data_0* Unk_24ba728;
extern Unk_23f9788* Unk_27e0de8;

// 0x7100eeb420
Unk_23f8680::Unk_23f8680() : Unk_239c100((&Unk_23f8668)->Unk_5cfad0(), 2) {
    field_268 = 0;
    field_1a8 = 0x7fffffff;
    Unk_eeb420_Self_b0* p0 = Unk_24ba728->field_168;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_eeb420_Self_b0_48*>(&p0->field_48)->vf2();
    }
    Unk_eeb420_Self_b0* p1 = field_b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_eeb420_Self_b0_48*>(&p1->field_48)->vf3();
        field_b0 = nullptr;
    }
    field_b0 = p0;
    Unk_eeb420_Self_130* p2 = Unk_24ba728->field_168->field_a8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_eeb420_Self_130_48*>(&p2->field_48)->vf2();
    }
    Unk_eeb420_Self_130* p3 = field_130;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_eeb420_Self_130_48*>(&p3->field_48)->vf3();
        field_130 = nullptr;
    }
    field_130 = p2;
}

// 0x7100efc2b0
Unk_23f9788::Unk_23f9788() : Unk_236d228() {
    field_40 = 0;
    memset(field_8, 0, 0x38);
    Unk_27e0de8 = this;
}
