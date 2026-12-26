// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1309a60;
struct Unk_1345ca0;
struct Unk_1357400;
struct Unk_14aaec0_Parts;
struct Unk_14abe00_Parts;
struct Unk_14f1840;
struct Unk_14f1850;
struct Unk_239a418;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_14aadb0_Vector2 {
    f32 field_0;
    f32 field_4;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_24ba4e0_Data_0_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1497200_Local1f8 {
    u64 _0[0x19];
    u32 field_c8;
    u16 field_cc;
    u8 _ce[0x2];
    u32 field_d0;
    u8 field_d4;
    u8 field_d5;
    u8 _d6[0x2];
    u32 field_d8;
    u32 field_dc;
    u32 field_e0;
    u32 field_e4;
    u16 field_e8;
    u8 _ea[0x2];
    u32 field_ec;
    u8 field_f0;
    u8 field_f1;
    u8 _f2[0x2];
    u32 field_f4;
    u32 field_f8;
    u32 field_fc;
    u32 field_100;
    u16 field_104;
    u8 _106[0x2];
    u32 field_108;
    u8 field_10c;
    u8 field_10d;
    u8 _10e[0x2];
    u32 field_110;
    u32 field_114;
    u32 field_118;
    u32 field_11c;
    u16 field_120;
    u8 _122[0x2];
    u32 field_124;
    u8 field_128;
    u8 field_129;
    u8 _12a[0x2];
    u32 field_12c;
    u32 field_130;
    u32 field_134;
    u32 field_138;
    u16 field_13c;
    u8 _13e[0x2];
    u32 field_140;
    u8 field_144;
    u8 field_145;
    u8 _146[0x2];
    u32 field_148;
    u32 field_14c;
    u32 field_150;
    u32 field_154;
    u16 field_158;
    u8 _15a[0x2];
    u32 field_15c;
    u8 field_160;
    u8 field_161;
    u8 _162[0x2];
    u32 field_164;
    u32 field_168;
    u32 field_16c;
    struct {
        u8 field_170[0x8];
        u8 field_178;
        u8 _179[0x4b];
    };
    u8 _1c4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_d5, 0xd5);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_10d, 0x10d);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_129, 0x129);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_145, 0x145);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_161, 0x161);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_1497200_Local1f8, field_178, 0x178);
struct Unk_1345ca0_Result {
    u64 _0[0x19];
    u32 field_c8;
    u16 field_cc;
    u8 _ce[0x2];
    u32 field_d0;
    u8 field_d4;
    u8 field_d5;
    u8 _d6[0x2];
    u32 field_d8;
    u32 field_dc;
    u32 field_e0;
    u32 field_e4;
    u16 field_e8;
    u8 _ea[0x2];
    u32 field_ec;
    u8 field_f0;
    u8 field_f1;
    u8 _f2[0x2];
    u32 field_f4;
    u32 field_f8;
    u32 field_fc;
    u32 field_100;
    u16 field_104;
    u8 _106[0x2];
    u32 field_108;
    u8 field_10c;
    u8 field_10d;
    u8 _10e[0x2];
    u32 field_110;
    u32 field_114;
    u32 field_118;
    u32 field_11c;
    u16 field_120;
    u8 _122[0x2];
    u32 field_124;
    u8 field_128;
    u8 field_129;
    u8 _12a[0x2];
    u32 field_12c;
    u32 field_130;
    u32 field_134;
    u32 field_138;
    u16 field_13c;
    u8 _13e[0x2];
    u32 field_140;
    u8 field_144;
    u8 field_145;
    u8 _146[0x2];
    u32 field_148;
    u32 field_14c;
    u32 field_150;
    u32 field_154;
    u16 field_158;
    u8 _15a[0x2];
    u32 field_15c;
    u8 field_160;
    u8 field_161;
    u8 _162[0x2];
    u32 field_164;
    u32 field_168;
    u32 field_16c;
    struct {
        u8 field_170[0x54];
    };
};
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_d5, 0xd5);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_10d, 0x10d);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_129, 0x129);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_145, 0x145);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_161, 0x161);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_170, 0x170);
struct Unk_1497200_Self_80;
struct Unk_1497200_Self {
    u64 _0[0x10];
    Unk_1497200_Self_80* field_80;
    u8 _88[0x8];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1497200_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1497200_Self, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1f0;
struct Unk_24ba4e0_Data_0_288;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3e];
    Unk_24ba4e0_Data_0_1f0* field_1f0;
    u8 _1f8[0x90];
    Unk_24ba4e0_Data_0_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_288, 0x288);
struct Unk_24ba4e0_Data_0_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_48, 0x48);
struct Unk_1497200_Self_80 {
    u8 _0[0x689];
    u8 field_689;
    u8 _68a[0x86];
    void* field_710;
};
PKMN_OFFSET_ASSERT(Unk_1497200_Self_80, field_689, 0x689);
PKMN_OFFSET_ASSERT(Unk_1497200_Self_80, field_710, 0x710);
struct Unk_149e510_Self {
    u64 _0[0xbd];
    void* field_5e8;
    u8 _5f0[0x310];
    s32 field_900;
};
PKMN_OFFSET_ASSERT(Unk_149e510_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_149e510_Self, field_900, 0x900);
struct Unk_149e510_S0 {
    u64 _0[0x10e];
    void* field_870;
};
PKMN_OFFSET_ASSERT(Unk_149e510_S0, field_870, 0x870);
struct Unk_149e510_S1 {
    u64 _0[0x5];
    u32 field_28;
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_149e510_S1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_149e510_S1, field_2c, 0x2c);
struct Unk_149faa0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_149faa0_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_149faa0_Self_2b0;
struct Unk_149faa0_Self {
    u64 _0[0x56];
    Unk_149faa0_Self_2b0* field_2b0;
    u8 _2b8[0x318];
    void* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_149faa0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_149faa0_Self, field_5d0, 0x5d0);
struct Unk_149faa0_Self_2b0_2e8;
struct Unk_149faa0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_149faa0_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_149faa0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_149faa0_Self_2b0, field_2e8, 0x2e8);
struct Unk_149faa0_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_149faa0_Self_2b0_2e8, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a0e68;
struct Unk_14a8610_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_14a8610_Self_68* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_14a8610_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a8610_Self_a0;
struct Unk_14a8610_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u32 vf9();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x18];
    Unk_14a8610_Self_68* field_68;
    u8 _70[0x18];
    Unk_23a0e68* field_88;
    Unk_23a0e68* field_90;
    Unk_23a0e68* field_98;
    Unk_14a8610_Self_a0* field_a0;
    u8 _a8[0x18];
    u8 field_c0[0x10];
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_14a8610_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14a8610_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14a8610_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14a8610_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14a8610_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14a8610_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14a8610_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14a8610_Self, field_d0, 0xd0);
struct Unk_14a8610_Local88 {
    u32 field_0;
    u8 _4[0x3c];
};
PKMN_OFFSET_ASSERT(Unk_14a8610_Local88, field_0, 0x0);
struct Unk_14a8610_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a8610_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64);
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0xc8];
    u64 field_118;
    u8 _120[0x70];
    Unk_14a8610_Self* field_190;
};
PKMN_OFFSET_ASSERT(Unk_14a8610_Self_a0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14a8610_Self_a0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_14a8610_Self_a0, field_190, 0x190);
struct Unk_24ba4e0_Data_0_1f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a8610_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f0, field_48, 0x48);
struct Unk_14a8610_S0 {
    u64 _0[0x1];
};
struct Unk_14aadb0_Self_220;
struct Unk_14aadb0_Self {
    u64 _0[0x44];
    Unk_14aadb0_Self_220* field_220;
    u64 field_228;
};
PKMN_OFFSET_ASSERT(Unk_14aadb0_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_14aadb0_Self, field_228, 0x228);
struct Unk_14aadb0_Self_220_8 {
    u64 _0[0x6];
    f32 field_30;
    f32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_14aadb0_Self_220_8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14aadb0_Self_220_8, field_34, 0x34);
struct Unk_14aadb0_Self_220 {
    u64 field_0;
    Unk_14aadb0_Self_220_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_14aadb0_Self_220, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14aadb0_Self_220, field_8, 0x8);
struct Unk_14acd20_Arg1_8;
struct Unk_14acd20_Arg1 {
    u64 field_0;
    Unk_14acd20_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_14acd20_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14acd20_Arg1, field_8, 0x8);
struct Unk_14acd20_Arg5 {
    u64 field_0;
    Unk_14acd20_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_14acd20_Arg5, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14acd20_Arg5, field_8, 0x8);
struct Unk_14acd20_S0 {
    u64 field_0;
    Unk_14acd20_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_14acd20_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14acd20_S0, field_8, 0x8);
struct Unk_14acd20_Arg1_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14acd20_Arg1_8_ {
    Unk_14acd20_Arg1_8* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14acd20_Arg1_8_, field_0, 0x0);
struct Unk_14acd20_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_14acd20_Self {
    Unk_14acd20_Self_0* field_0;
    u8 _8[0x38];
    Unk_14acd20_Arg1* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_14acd20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14acd20_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14acd20_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14acd20_Self, field_50, 0x50);
struct Unk_14acd20_Arg1_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14acd20_Arg1_8, field_48, 0x48);
struct Unk_14ad090_Arg1_8;
struct Unk_14ad090_Arg1 {
    u64 field_0;
    Unk_14ad090_Arg1_8* field_8;
    u8 field_10;
    u8 _11[0x7];
};
PKMN_OFFSET_ASSERT(Unk_14ad090_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ad090_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14ad090_Arg1, field_10, 0x10);
struct Unk_14ad090_Arg5 {
    u64 field_0;
    Unk_14ad090_Arg1_8* field_8;
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14ad090_Arg5, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ad090_Arg5, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14ad090_Arg5, field_10, 0x10);
struct Unk_14ad090_S0 {
    u64 field_0;
    Unk_14ad090_Arg1_8* field_8;
    u8 field_10;
    u8 _11[0x7];
};
PKMN_OFFSET_ASSERT(Unk_14ad090_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ad090_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14ad090_S0, field_10, 0x10);
struct Unk_14ad090_Arg1_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14ad090_Arg1_8_ {
    Unk_14ad090_Arg1_8* field_0;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_14ad090_Arg1_8_, field_0, 0x0);
struct Unk_14ad090_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_14ad090_Self {
    Unk_14ad090_Self_0* field_0;
    u8 _8[0x38];
    Unk_14ad090_Arg1* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_14ad090_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ad090_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14ad090_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14ad090_Self, field_50, 0x50);
struct Unk_14ad090_Arg1_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14ad090_Arg1_8, field_48, 0x48);
Unk_1345ca0_Result* Unk_1345ca0_getField60Ptr(Unk_1345ca0*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_1345cb0(void*, void*, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_14f1870(void*, void*);
void Unk_14f1840_set(Unk_14f1840*, u32, bool);
void Unk_14f1850_setField79c(Unk_14f1850*, u32);
struct Unk_24454f0_List;
void Unk_14edac0(Unk_24454f0_List*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
extern const u64 Unk_1f35a08[] __attribute__((visibility("hidden")));
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_14a8610_Self_a0* Unk_14a98d0(void*, void*, void*, void*);
void Unk_1309a60_set(Unk_1309a60*, bool);
u32 Unk_1357400_get(const Unk_1357400*);
void Unk_1308930(void*, u32, bool);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
u64 Unk_685270(void*, void*);
extern u32 Unk_2771620;

// 0x7101497200
void Unk_1497200(void* a0) {
    Unk_1497200_Self* self = static_cast<Unk_1497200_Self*>(a0);
    Unk_1497200_Local1f8 l0;
    u32 v0;
    Unk_24ba4e0_Data_0* p0;
    Unk_24ba4e0_Data_0_288* p1;
    Unk_1345ca0_Result* r0;
    u32 v1;
    u16 v2;
    u32 v3;
    u8 v4;
    u8 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    u16 v10;
    u32 v11;
    u8 v12;
    u8 v13;
    u32 v14;
    u32 v15;
    u32 v16;
    u32 v17;
    u16 v18;
    u32 v19;
    u8 v20;
    u8 v21;
    u32 v22;
    u32 v23;
    u32 v24;
    u32 v25;
    u16 v26;
    u32 v27;
    u8 v28;
    u8 v29;
    u32 v30;
    u32 v31;
    u32 v32;
    u32 v33;
    u16 v34;
    u32 v35;
    u8 v36;
    u8 v37;
    u32 v38;
    u32 v39;
    u32 v40;
    u32 v41;
    u16 v42;
    u32 v43;
    u8 v44;
    u8 v45;
    u32 v46;
    u32 v47;
    u32 v48;
    Unk_1497200_Self_80* p2;
    u8 v49;
    void* p3;
    u8 v50;
label0:;
    v0 = self->field_90;
    if (v0 == 1) {
    label1:;
        p0 = Unk_24ba4e0;
        p1 = p0->field_288;
        if (p1 != nullptr) {
        label2:;
            reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p1->field_48)->vf2();
        }
    label3:;
        r0 = Unk_1345ca0_getField60Ptr(reinterpret_cast<Unk_1345ca0*>(p1));
        memcpy(&l0, reinterpret_cast<const void*>(r0), 0xc8);
        v1 = r0->field_c8;
        l0.field_c8 = v1;
        v2 = r0->field_cc;
        l0.field_cc = v2;
        v3 = r0->field_d0;
        l0.field_d0 = v3;
        v4 = r0->field_d4;
        l0.field_d4 = v4;
        v5 = r0->field_d5;
        l0.field_d5 = v5;
        v6 = r0->field_d8;
        l0.field_d8 = v6;
        v7 = r0->field_dc;
        l0.field_dc = v7;
        v8 = r0->field_e0;
        l0.field_e0 = v8;
        v9 = r0->field_e4;
        l0.field_e4 = v9;
        v10 = r0->field_e8;
        l0.field_e8 = v10;
        v11 = r0->field_ec;
        l0.field_ec = v11;
        v12 = r0->field_f0;
        l0.field_f0 = v12;
        v13 = r0->field_f1;
        l0.field_f1 = v13;
        v14 = r0->field_f4;
        l0.field_f4 = v14;
        v15 = r0->field_f8;
        l0.field_f8 = v15;
        v16 = r0->field_fc;
        l0.field_fc = v16;
        v17 = r0->field_100;
        l0.field_100 = v17;
        v18 = r0->field_104;
        l0.field_104 = v18;
        v19 = r0->field_108;
        l0.field_108 = v19;
        v20 = r0->field_10c;
        l0.field_10c = v20;
        v21 = r0->field_10d;
        l0.field_10d = v21;
        v22 = r0->field_110;
        l0.field_110 = v22;
        v23 = r0->field_114;
        l0.field_114 = v23;
        v24 = r0->field_118;
        l0.field_118 = v24;
        v25 = r0->field_11c;
        l0.field_11c = v25;
        v26 = r0->field_120;
        l0.field_120 = v26;
        v27 = r0->field_124;
        l0.field_124 = v27;
        v28 = r0->field_128;
        l0.field_128 = v28;
        v29 = r0->field_129;
        l0.field_129 = v29;
        v30 = r0->field_12c;
        l0.field_12c = v30;
        v31 = r0->field_130;
        l0.field_130 = v31;
        v32 = r0->field_134;
        l0.field_134 = v32;
        v33 = r0->field_138;
        l0.field_138 = v33;
        v34 = r0->field_13c;
        l0.field_13c = v34;
        v35 = r0->field_140;
        l0.field_140 = v35;
        v36 = r0->field_144;
        l0.field_144 = v36;
        v37 = r0->field_145;
        l0.field_145 = v37;
        v38 = r0->field_148;
        l0.field_148 = v38;
        v39 = r0->field_14c;
        l0.field_14c = v39;
        v40 = r0->field_150;
        l0.field_150 = v40;
        v41 = r0->field_154;
        l0.field_154 = v41;
        v42 = r0->field_158;
        l0.field_158 = v42;
        v43 = r0->field_15c;
        l0.field_15c = v43;
        v44 = r0->field_160;
        l0.field_160 = v44;
        v45 = r0->field_161;
        l0.field_161 = v45;
        v46 = r0->field_164;
        l0.field_164 = v46;
        v47 = r0->field_168;
        l0.field_168 = v47;
        v48 = r0->field_16c;
        l0.field_16c = v48;
        *reinterpret_cast<Unk_Block<0x54>*>(l0.field_170) =
            *reinterpret_cast<Unk_Block<0x54>*>(r0->field_170);
        p2 = self->field_80;
        v49 = p2->field_689;
        p3 = p2->field_710;
        v50 = static_cast<u8*>(p3)[static_cast<u64>(v49) * 0x18];
        l0.field_178 = v50;
        Unk_1345cb0(p1, &l0, 1);
        if (p1 != nullptr) {
        label4:;
            reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p1->field_48)->vf3();
        label5:;
            return;
        }
    label6:;
        return;
    }
label7:;
}

// 0x710149e510
void Unk_149e510(void* a0, u32 a1, bool a2) {
    Unk_149e510_Self* self = static_cast<Unk_149e510_Self*>(a0);
    if (!(a2 & 1) && self->field_900 == static_cast<s32>(a1)) {
        return;
    }
    void* p0 = self->field_5e8;
    self->field_900 = a1;
    if (p0 == nullptr) {
        return;
    }
    s64 v0;
    {
        Unk_239a418_Ref<void> l0(
            (reinterpret_cast<Unk_149e510_S0*>(reinterpret_cast<u8*>(self) +
                                               static_cast<s64>(static_cast<s32>(a1)) *
                                                   static_cast<s64>(0x30))
                 ->field_870));
        v0 = static_cast<s64>(static_cast<s32>(a1));
        Unk_14f1870(p0, &l0);
    }
    Unk_14f1840_set(
        static_cast<Unk_14f1840*>(self->field_5e8),
        reinterpret_cast<Unk_149e510_S1*>(reinterpret_cast<u8*>(self) + 0x870)[v0].field_28, false);
    Unk_14f1850_setField79c(
        static_cast<Unk_14f1850*>(self->field_5e8),
        reinterpret_cast<Unk_149e510_S1*>(reinterpret_cast<u8*>(self) + 0x870)[v0].field_2c);
    Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(self->field_5e8));
    Unk_149e510_S1* p1 =
        &reinterpret_cast<Unk_149e510_S1*>(reinterpret_cast<u8*>(self) + 0x870)[v0];
}

// 0x710149faa0
void Unk_149faa0(void* a0, u32 a1) {
    Unk_149faa0_Self* self = static_cast<Unk_149faa0_Self*>(a0);
    Unk_149faa0_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_149faa0_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_149faa0_Self_2b0_2e8* p1 = p0->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_149faa0_Self_2b0_2e8_48*>(&p1->field_48)->vf2();
    }
    u64 l0;
    l0 = 0xa0300110c8382e00;
    u64 l1;
    l1 = Unk_1f35a08[static_cast<s32>(a1)];
    Unk_67d450(static_cast<Unk_239a418*>(self->field_5d0), &l1, reinterpret_cast<Unk_239a418*>(p1));
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0), reinterpret_cast<u64>(&l0), 0xa);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_149faa0_Self_2b0_2e8_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_149faa0_Self_2b0_48*>(&p0->field_48)->vf3();
}

// 0x71014a8610
void Unk_14a8610(void* a0) {
    Unk_14a8610_Self* self = static_cast<Unk_14a8610_Self*>(a0);
    Unk_14a8610_Self_68* p0 = self->field_68;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23a0e68* r1 = p0->vf2(0x80, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23a0e68(0x7d0);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_14a8610_Self_88_48*>(&r1->field_48)->vf2();
    }
    Unk_23a0e68* p1 = self->field_88;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14a8610_Self_88_48*>(&p1->field_48)->vf3();
        self->field_88 = nullptr;
    }
    self->field_88 = r1;
    u32 v1 = Unk_2771620;
    Unk_14a8610_Self_68* p2 = self->field_68;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
    u64 v2 = r2->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v2] = reinterpret_cast<u64>(p2);
    ++r2->field_80;
    Unk_23a0e68* r3 = p2->vf2(0x80, 8);
    if (r3 == nullptr) {
        p2->vf23();
    }
    new (r3) Unk_23a0e68(0x7d0);
    r3->field_8 = p2;
    r3->field_10 = r3;
    r3->field_18 = 0x80;
    r3->field_20 = 8;
    --r2->field_80;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_14a8610_Self_88_48*>(&r3->field_48)->vf2();
    }
    Unk_23a0e68* p3 = self->field_90;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14a8610_Self_88_48*>(&p3->field_48)->vf3();
        self->field_90 = nullptr;
    }
    self->field_90 = r3;
    u32 v3 = Unk_2771620;
    Unk_14a8610_Self_68* p4 = self->field_68;
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{v3});
    u64 v4 = r4->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r4)[v4] = reinterpret_cast<u64>(p4);
    ++r4->field_80;
    Unk_23a0e68* r5 = p4->vf2(0x80, 8);
    if (r5 == nullptr) {
        p4->vf23();
    }
    new (r5) Unk_23a0e68(0x7d0);
    r5->field_8 = p4;
    r5->field_10 = r5;
    r5->field_18 = 0x80;
    r5->field_20 = 8;
    --r4->field_80;
    if (r5 != nullptr) {
        reinterpret_cast<Unk_14a8610_Self_88_48*>(&r5->field_48)->vf2();
    }
    Unk_23a0e68* p5 = self->field_98;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_14a8610_Self_88_48*>(&p5->field_48)->vf3();
        self->field_98 = nullptr;
    }
    self->field_98 = r5;
    Unk_14a8610_Self_68* p6 = self->field_68;
    void** p7 = reinterpret_cast<void**>(self->field_c0);
    Unk_14a8610_S0 l1;
    Unk_14a8610_Local88 l0;
    l0.field_0 = self->vf9();
    Unk_14a8610_Self_a0* r6 = Unk_14a98d0(&l1, p6, p7, &l0);
    if (r6 != nullptr) {
        reinterpret_cast<Unk_14a8610_Self_a0_48*>(&r6->field_48)->vf2();
    }
    Unk_14a8610_Self_a0* p8 = self->field_a0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_14a8610_Self_a0_48*>(&p8->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    self->field_a0 = r6;
    r6->field_118 = self->field_d0;
    Unk_14a8610_Self_a0* p9 = self->field_a0;
    if (p9 != nullptr) {
        Unk_1309a60_set(reinterpret_cast<Unk_1309a60*>(p9), true);
    }
    Unk_24ba4e0_Data_0_1f0* p10 = Unk_24ba4e0->field_1f0;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f0_48*>(&p10->field_48)->vf2();
    }
    u32 r7 = Unk_1357400_get(reinterpret_cast<const Unk_1357400*>(p10));
    Unk_14a8610_Self_a0* p11 = self->field_a0;
    Unk_14a8610_Self_a0* p13;
    if (p11 != nullptr) {
        Unk_1308930(p11, r7, false);
        Unk_14a8610_Self_a0* p12 = self->field_a0;
        p13 = p12;
    } else {
        p13 = nullptr;
    }
    reinterpret_cast<Unk_14a8610_Self_48*>(&self->field_48)->vf2();
    Unk_14a8610_Self* p14 = p13->field_190;
    p13->field_190 = self;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_14a8610_Self_48*>(&p14->field_48)->vf3();
    }
    if (self->vf9() != 0) {
        u32 v5 = 0;
        do {
            snprintf(reinterpret_cast<char*>(&l0), 0x3f, "T_%02d", v5);
            u64 r8 = Unk_685270(*p7, &l0);
            u64 v6;
            if (r8 == 0) {
                snprintf(reinterpret_cast<char*>(&l0), 0x3f, "T_text_%02d", v5);
                u64 r9 = Unk_685270(*p7, &l0);
                v6 = r9;
            } else {
                v6 = r8;
            }
            self->field_a0->vf6(v6);
            u32 v7 = v5 + 1;
            v5 = v7;
        } while (v5 < self->vf9());
    }
    if (p10 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1f0_48*>(&p10->field_48)->vf3();
}

// 0x71014aadb0
Unk_14aadb0_Vector2 Unk_14aadb0(const Unk_14aaec0_Parts* a0, const u64& a1) {
    Unk_14aadb0_Self* self =
        reinterpret_cast<Unk_14aadb0_Self*>(const_cast<Unk_14aaec0_Parts*>(a0));
    Unk_14aadb0_Self_220* p0 = self->field_220;
    Unk_14aadb0_Self_220* p2;
    if (self->field_228 != 0) {
        u64 v0 = *const_cast<u64*>(&a1);
        if (p0->field_0 != v0) {
            Unk_14aadb0_Self_220* p1 = p0;
            for (;;) {
                if (p1[1].field_0 == v0) {
                    break;
                }
                p1 = p1 + 1;
            }
            p2 = p1 + 1;
        } else {
            p2 = p0;
        }
    } else {
        p2 = p0;
    }
    Unk_14aadb0_Self_220_8* p3 = p2->field_8;
    return {p3->field_30, p3->field_34};
}

// 0x71014acd20
void Unk_14acd20(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    Unk_14acd20_Self* self = static_cast<Unk_14acd20_Self*>(a0);
    Unk_14acd20_Arg1* p1_ = static_cast<Unk_14acd20_Arg1*>(a1);
    Unk_14acd20_Arg1* p3_ = static_cast<Unk_14acd20_Arg1*>(a3);
    Unk_14acd20_Arg5* p5_ = static_cast<Unk_14acd20_Arg5*>(a5);
    Unk_14acd20_Arg1* p0 = self->field_40;
    Unk_14acd20_Arg1* p6;
    if (p0 != p3_ && p0 != nullptr) {
        Unk_14acd20_Arg1* p1 = p1_;
        Unk_14acd20_Arg1* p2 = p0;
        do {
            u32 v0 = Unk_2771620;
            Unk_14acd20_Self_0* p3 = self->field_0;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p3);
            u64 v2 = r0->field_80;
            r0->field_80 = v2 + 1;
            u64 v3 = p2->field_0;
            p1->field_0 = v3;
            Unk_14acd20_Arg1_8* p4 = p2->field_8;
            p2->field_8 = nullptr;
            p1->field_8 = p4;
            u64 v4 = r0->field_80;
            Unk_14acd20_Arg1* p5 = p2 + 1;
            r0->field_80 = v4 - 1;
            p1 = p1 + 1;
            p2 = p5;
        } while (p2 != p3_);
        p6 = p1;
    } else {
        p6 = p1_;
    }
    Unk_14acd20_Self_0* p7 = self->field_0;
    u32 v5 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
    u64 v6 = r1->field_80;
    if (v6 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v6] = reinterpret_cast<u64>(p7);
    u64 v7 = r1->field_80;
    r1->field_80 = v7 + 1;
    u64 v8 = p5_->field_0;
    p6->field_0 = v8;
    Unk_14acd20_Arg1_8* p8 = p5_->field_8;
    p5_->field_8 = nullptr;
    p6->field_8 = p8;
    u64 v9 = r1->field_80;
    Unk_14acd20_S0* p9 = &reinterpret_cast<Unk_14acd20_S0*>(p6)[a4];
    r1->field_80 = v9 - 1;
    Unk_14acd20_S0* p21;
    if (p0 != nullptr) {
        u64 v10 = self->field_48;
        Unk_14acd20_Arg1* p10 = &p0[v10];
        Unk_14acd20_S0* p16;
        if (p10 != p3_) {
            Unk_14acd20_S0* p11 = p9;
            Unk_14acd20_Arg1* p12 = p3_;
            do {
                u32 v11 = Unk_2771620;
                Unk_14acd20_Self_0* p13 = self->field_0;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v11});
                u64 v12 = r2->field_80;
                if (v12 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v12] = reinterpret_cast<u64>(p13);
                u64 v13 = r2->field_80;
                r2->field_80 = v13 + 1;
                u64 v14 = p12->field_0;
                p11->field_0 = v14;
                Unk_14acd20_Arg1_8* p14 = p12->field_8;
                p12->field_8 = nullptr;
                p11->field_8 = p14;
                u64 v15 = r2->field_80;
                Unk_14acd20_Arg1* p15 = p12 + 1;
                r2->field_80 = v15 - 1;
                p11 = p11 + 1;
                p12 = p15;
            } while (p12 != p10);
            p16 = p11;
        } else {
            p16 = p9;
        }
        u64 v16 = self->field_48;
        Unk_14acd20_Arg1_8_* p17 = reinterpret_cast<Unk_14acd20_Arg1_8_*>(&p0->field_8);
        u64 v17 = v16;
        while (v17 != 0) {
            Unk_14acd20_Arg1_8* p18 = p17->field_0;
            u64 v18 = v17 - 1;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_14acd20_Arg1_8_48*>(&p18->field_48)->vf3();
                p17->field_0 = nullptr;
            }
            p17 = p17 + 1;
            v17 = v18;
        }
        u64 v19 = self->field_50;
        Unk_14acd20_Self_0* p19 = self->field_0;
        void* p20 = self->field_40;
        p19->vf3(p20, v19 << 4, 8);
        p21 = p16;
    } else {
        p21 = p9;
    }
    self->field_40 = p1_;
    self->field_48 = static_cast<s64>(reinterpret_cast<u64>(p21) - reinterpret_cast<u64>(p1_)) >> 4;
    self->field_50 = a2;
}

// 0x71014ad090
void Unk_14ad090(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    Unk_14ad090_Self* self = static_cast<Unk_14ad090_Self*>(a0);
    Unk_14ad090_Arg1* p1_ = static_cast<Unk_14ad090_Arg1*>(a1);
    Unk_14ad090_Arg1* p3_ = static_cast<Unk_14ad090_Arg1*>(a3);
    Unk_14ad090_Arg5* p5_ = static_cast<Unk_14ad090_Arg5*>(a5);
    Unk_14ad090_Arg1* p0 = self->field_40;
    Unk_14ad090_Arg1* p6;
    if (p0 != p3_ && p0 != nullptr) {
        Unk_14ad090_Arg1* p1 = p1_;
        Unk_14ad090_Arg1* p2 = p0;
        do {
            u32 v0 = Unk_2771620;
            Unk_14ad090_Self_0* p3 = self->field_0;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p3);
            ++r0->field_80;
            p1->field_0 = p2->field_0;
            Unk_14ad090_Arg1_8* p4 = p2->field_8;
            p2->field_8 = nullptr;
            p1->field_8 = p4;
            p1->field_10 = p2->field_10;
            Unk_14ad090_Arg1* p5 = p2 + 1;
            --r0->field_80;
            p1 = p1 + 1;
            p2 = p5;
        } while (p2 != p3_);
        p6 = p1;
    } else {
        p6 = p1_;
    }
    Unk_14ad090_Self_0* p7 = self->field_0;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2 = r1->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v2] = reinterpret_cast<u64>(p7);
    ++r1->field_80;
    p6->field_0 = p5_->field_0;
    Unk_14ad090_Arg1_8* p8 = p5_->field_8;
    p5_->field_8 = nullptr;
    p6->field_8 = p8;
    p6->field_10 = p5_->field_10;
    --r1->field_80;
    Unk_14ad090_S0* p9 = &reinterpret_cast<Unk_14ad090_S0*>(p6)[a4];
    Unk_14ad090_S0* p19;
    if (p0 != nullptr) {
        Unk_14ad090_Arg1* p10 = &p0[self->field_48];
        Unk_14ad090_S0* p16;
        if (p10 != p3_) {
            Unk_14ad090_S0* p11 = p9;
            Unk_14ad090_Arg1* p12 = p3_;
            do {
                u32 v3 = Unk_2771620;
                Unk_14ad090_Self_0* p13 = self->field_0;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v3});
                u64 v4 = r2->field_80;
                if (v4 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v4] = reinterpret_cast<u64>(p13);
                ++r2->field_80;
                p11->field_0 = p12->field_0;
                Unk_14ad090_Arg1_8* p14 = p12->field_8;
                p12->field_8 = nullptr;
                p11->field_8 = p14;
                p11->field_10 = p12->field_10;
                Unk_14ad090_Arg1* p15 = p12 + 1;
                --r2->field_80;
                p11 = p11 + 1;
                p12 = p15;
            } while (p12 != p10);
            p16 = p11;
        } else {
            p16 = p9;
        }
        u64 v5 = self->field_48;
        Unk_14ad090_Arg1_8_* p17 = reinterpret_cast<Unk_14ad090_Arg1_8_*>(&p0->field_8);
        u64 v6 = v5;
        while (v6 != 0) {
            Unk_14ad090_Arg1_8* p18 = p17->field_0;
            u64 v7 = v6 - 1;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_14ad090_Arg1_8_48*>(&p18->field_48)->vf3();
                p17->field_0 = nullptr;
            }
            p17 = p17 + 1;
            v6 = v7;
        }
        u64 v8 = self->field_50;
        self->field_0->vf3(
            self->field_40,
            reinterpret_cast<u64>(static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v8)) + v8)
                << 3,
            8);
        p19 = p16;
    } else {
        p19 = p9;
    }
    self->field_40 = p1_;
    self->field_48 =
        (static_cast<s64>(reinterpret_cast<u64>(p19) - reinterpret_cast<u64>(p1_)) >> 3) *
        0xaaaaaaaaaaaaaaab;
    self->field_50 = a2;
}
