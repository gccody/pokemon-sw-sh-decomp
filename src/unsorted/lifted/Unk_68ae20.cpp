// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
struct Unk_68ae20_Self_b0;
struct Unk_68ae20_Self_130;
struct Unk_23a1898 : Unk_239c100 {
    void vf0();
    Unk_23a1898();
    Unk_68ae20_Self_b0* field_b0;
    u8 _b8[0x78];
    Unk_68ae20_Self_130* field_130;
    u8 _138[0x70];
    u32 field_1a8;
    u8 _1ac[0xbc];
    u8 field_268[0x30];
    u64 field_298;
    u64 field_2a0;
    u32 field_2a8;
    u8 _2ac[0x4];
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    u32 field_2c8;
    u8 _2cc[0x4];
    u64 field_2d0;
    u32 field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_23a1898, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23a1898, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23a1898, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23a1898, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_23a1898, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_23a1898, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23a1898, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_23a1898, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23a1898, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_23a1898, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_23a1898, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_23a1898, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_23a1898, field_2d8, 0x2d8);
struct Unk_68ae20_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68ae20_Self_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_24ba728_Data_0 {
    u64 _0[0x2d];
    Unk_68ae20_Self_b0* field_168;
};
PKMN_OFFSET_ASSERT(Unk_24ba728_Data_0, field_168, 0x168);
struct Unk_68ae20_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x58];
    Unk_68ae20_Self_130* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_68ae20_Self_b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_68ae20_Self_b0, field_a8, 0xa8);
struct Unk_68ae20_Self_130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68ae20_Self_130, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
extern Unk_5cfad0_Literal Unk_23a17d8;
extern u32 Unk_2771620;
extern Unk_24ba728_Data_0* Unk_24ba728;

// 0x710068ae20
Unk_23a1898::Unk_23a1898() : Unk_239c100((&Unk_23a17d8)->Unk_5cfad0(), 2) {
    memset(field_268, 0, 0x30);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    field_298 = v3;
    field_2a0 = 0;
    field_2a8 = 0;
    field_2b0 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v6;
    if (r2 != nullptr) {
        u64 v4 = r2->field_80;
        if (v4 != 0) {
            u64 v5 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v4];
            v6 = v5;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    u64 v7;
    if (v6 == 0) {
        u64 r3 = Unk_65d700();
        v7 = r3;
    } else {
        v7 = v6;
    }
    field_2b8 = v7;
    field_2c0 = 0;
    field_2c8 = 0;
    field_2d0 = 0;
    field_2d8 = 0x3f800000;
    field_1a8 = 0x7fffffff;
    Unk_68ae20_Self_b0* p0 = Unk_24ba728->field_168;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_68ae20_Self_b0_48*>(&p0->field_48)->vf2();
    }
    Unk_68ae20_Self_b0* p1 = field_b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_68ae20_Self_b0_48*>(&p1->field_48)->vf3();
        field_b0 = nullptr;
    }
    field_b0 = p0;
    Unk_68ae20_Self_130* p2 = Unk_24ba728->field_168->field_a8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_68ae20_Self_130_48*>(&p2->field_48)->vf2();
    }
    Unk_68ae20_Self_130* p3 = field_130;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_68ae20_Self_130_48*>(&p3->field_48)->vf3();
        field_130 = nullptr;
    }
    field_130 = p2;
}
