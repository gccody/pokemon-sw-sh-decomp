// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1345ca0;
struct Unk_136b780;
struct Unk_13f1360_Find;
struct Unk_13f1360_Manager;
struct Unk_239a418_Allocator;
struct Unk_66efd0;
struct Unk_b4c060;
struct Unk_b6fb50;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_270_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2431a38 {
    Unk_239a418_Ref<void> Unk_134a700(Unk_239a418_Allocator*, u32, u32);
    void Unk_134a8f0(u32, u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2431a38, field_48, 0x48);
struct Unk_13f30e0_Self_84_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f30e0_Self_84_380;
struct Unk_13f30e0_Self_84 {
    u64 _0[0xc];
    u8 field_60[0x320];
    Unk_13f30e0_Self_84_380* field_380;
};
PKMN_OFFSET_ASSERT(Unk_13f30e0_Self_84, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13f30e0_Self_84, field_380, 0x380);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
    u8 _80[0x10];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0_288;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
    u8 _1f0[0x80];
    Unk_2431a38* field_270;
    u8 _278[0x10];
    Unk_24ba4e0_Data_0_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_288, 0x288);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_13f30e0_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13f30e0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f30e0_Arg1, field_10, 0x10);
struct Unk_13f30e0_Self;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_13f30e0_Self_84_380 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f30e0_Self_84_380, field_48, 0x48);
struct Unk_13f30e0_S0 {
    u64 _0[0x1];
};
struct Unk_24ba4e0_Data_0_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f4280_Local1f8 {
    u64 _0[0x6];
    u8 field_30;
    u8 _31[0x97];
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
    u8 _1c4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_d5, 0xd5);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_10d, 0x10d);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_129, 0x129);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_145, 0x145);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_161, 0x161);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_13f4280_Local1f8, field_170, 0x170);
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
struct Unk_24ba4e0_Data_0_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d25bd0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_13f4b30_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13f4b30_Arg1, field_8, 0x8);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_13f5850_Local1f8 {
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
    u8 _1c4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_d5, 0xd5);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_10d, 0x10d);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_129, 0x129);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_145, 0x145);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_161, 0x161);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_13f5850_Local1f8, field_170, 0x170);
struct Unk_13f6c00_Self_b0_0_50 {
    virtual void* vf0();
};
struct Unk_13f6c00_Self_b0_0 {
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
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_13f6c00_Self_b0_0, field_50, 0x50);
struct Unk_13f6c00_Self {
    u64 _0[0x16];
    Unk_13f6c00_Self_b0_0** field_b0;
    Unk_13f6c00_Self_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_13f6c00_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_13f6c00_Self, field_b8, 0xb8);
struct Unk_13f6c00_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13f6c00_S0, field_1a0, 0x1a0);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23ddd68 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
struct Unk_23e3950 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23ddd68::Unk_GetType());
        return &type;
    }
};
struct Unk_23e5c50 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23e3950::Unk_GetType());
        return &type;
    }
};
Unk_13f30e0_Self_84_380* Unk_13f6eb0(void*, void*, void*, void*, void*);
extern "C" void amx_RaiseError(Unk_66efd0*, u32);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
Unk_1345ca0_Result* Unk_1345ca0_getField60Ptr(Unk_1345ca0*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_1345cb0(void*, void*, u32);
void* Unk_136b780_getField60Ptr(Unk_136b780*);
void Unk_b6fb50_setField5(Unk_b6fb50*, u8);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
Unk_d25bd0_Result* Unk_d25bd0();
void Unk_b98390(void*, void*, void*);
void Unk_14be490(void*, void*);

// 0x71013f30e0
bool Unk_13f30e0(void* a0, void* a1) {
    Unk_13f30e0_Self* self = static_cast<Unk_13f30e0_Self*>(a0);
    Unk_13f30e0_Arg1* p1_ = static_cast<Unk_13f30e0_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    u32 v1 = p1_->field_10;
    void* p0 = Unk_24ba560->field_68;
    Unk_24ba4e0_Data_0* p1 = Unk_24ba4e0;
    Unk_24ba5a8_Data_0_90* p2 = Unk_24ba5a8->field_90;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf2();
    }
    Unk_2431a38* p3 = p1->field_270;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_270_48*>(&p3->field_48)->vf2();
    }
    {
        Unk_13f30e0_S0 l4;
        void* l2;
        u32 l3;
        Unk_239a418_Ref<void> l0 = p3->Unk_134a700(static_cast<Unk_239a418_Allocator*>(p0), v0, v1);
        p3->Unk_134a8f0(v0, v1);
        Unk_13f30e0_Self_84* p4 =
            *reinterpret_cast<Unk_13f30e0_Self_84**>(reinterpret_cast<u8*>(self) + 0x84);
        Unk_239a418_Ref<void> l1((l0.m_ptr));
        l2 = p0;
        l3 = 4;
        Unk_13f30e0_Self_84_380* r0 = Unk_13f6eb0(&l4, p0, &l2, &l3, &l1);
        if (r0 != nullptr) {
            reinterpret_cast<Unk_13f30e0_Self_84_380_48*>(&r0->field_48)->vf2();
        }
        Unk_13f30e0_Self_84_380* p5 = p4->field_380;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_13f30e0_Self_84_380_48*>(&p5->field_48)->vf3();
            p4->field_380 = nullptr;
        }
        void* p6 = p4->field_60;
        p4->field_380 = r0;
        amx_RaiseError(static_cast<Unk_66efd0*>(p6), 0xc);
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_270_48*>(&p3->field_48)->vf3();
    }
    if (p2 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf3();
    return true;
}

// 0x71013f4280
bool Unk_13f4280() {
    Unk_24ba4e0_Data_0_288* p0 = Unk_24ba4e0->field_288;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p0->field_48)->vf2();
    }
    Unk_1345ca0_Result* r0 = Unk_1345ca0_getField60Ptr(reinterpret_cast<Unk_1345ca0*>(p0));
    Unk_13f4280_Local1f8 l0;
    memcpy(&l0, reinterpret_cast<const void*>(r0), 0xc8);
    l0.field_c8 = r0->field_c8;
    l0.field_cc = r0->field_cc;
    l0.field_d0 = r0->field_d0;
    l0.field_d4 = r0->field_d4;
    l0.field_d5 = r0->field_d5;
    l0.field_d8 = r0->field_d8;
    l0.field_dc = r0->field_dc;
    l0.field_e0 = r0->field_e0;
    l0.field_e4 = r0->field_e4;
    l0.field_e8 = r0->field_e8;
    l0.field_ec = r0->field_ec;
    l0.field_f0 = r0->field_f0;
    l0.field_f1 = r0->field_f1;
    l0.field_f4 = r0->field_f4;
    l0.field_f8 = r0->field_f8;
    l0.field_fc = r0->field_fc;
    l0.field_100 = r0->field_100;
    l0.field_104 = r0->field_104;
    l0.field_108 = r0->field_108;
    l0.field_10c = r0->field_10c;
    l0.field_10d = r0->field_10d;
    l0.field_110 = r0->field_110;
    l0.field_114 = r0->field_114;
    l0.field_118 = r0->field_118;
    l0.field_11c = r0->field_11c;
    l0.field_120 = r0->field_120;
    l0.field_124 = r0->field_124;
    l0.field_128 = r0->field_128;
    l0.field_129 = r0->field_129;
    l0.field_12c = r0->field_12c;
    l0.field_130 = r0->field_130;
    l0.field_134 = r0->field_134;
    l0.field_138 = r0->field_138;
    l0.field_13c = r0->field_13c;
    l0.field_140 = r0->field_140;
    l0.field_144 = r0->field_144;
    l0.field_145 = r0->field_145;
    l0.field_148 = r0->field_148;
    l0.field_14c = r0->field_14c;
    l0.field_150 = r0->field_150;
    l0.field_154 = r0->field_154;
    l0.field_158 = r0->field_158;
    l0.field_15c = r0->field_15c;
    l0.field_160 = r0->field_160;
    l0.field_161 = r0->field_161;
    l0.field_164 = r0->field_164;
    l0.field_168 = r0->field_168;
    l0.field_16c = r0->field_16c;
    *reinterpret_cast<Unk_Block<0x54>*>(l0.field_170) =
        *reinterpret_cast<Unk_Block<0x54>*>(r0->field_170);
    l0.field_30 = 1;
    Unk_1345cb0(p0, &l0, 0);
    if (p0 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p0->field_48)->vf3();
    return true;
}

// 0x71013f4b30
bool Unk_13f4b30(void*, void* a1) {
    Unk_13f4b30_Arg1* p1_ = static_cast<Unk_13f4b30_Arg1*>(a1);
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    u32 v0 = p1_->field_8;
    Unk_24ba4e0_Data_0_1e8* p1 = p0->field_1e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p1->field_48)->vf2();
    }
    void* r0 = Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(p1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p1->field_48)->vf3();
    }
    Unk_b6fb50_setField5(static_cast<Unk_b6fb50*>(r0), static_cast<u8>(v0));
    Unk_239a418_Ref<void> l0 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    Unk_d25bd0_Result* r1 = Unk_d25bd0();
    Unk_239a418_Ref<void> l1 = r1->vf2();
    Unk_239a418_Ref<void> l2((l0.m_ptr));
    Unk_239a418_Ref<void> l3((l1.m_ptr));
    Unk_b98390(&l2, &l3, r0);
    return true;
}

// 0x71013f5850
bool Unk_13f5850() {
    Unk_24ba4e0_Data_0_288* p0 = Unk_24ba4e0->field_288;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p0->field_48)->vf2();
    }
    Unk_1345ca0_Result* r0 = Unk_1345ca0_getField60Ptr(reinterpret_cast<Unk_1345ca0*>(p0));
    Unk_13f5850_Local1f8 l0;
    memcpy(&l0, reinterpret_cast<const void*>(r0), 0xc8);
    l0.field_c8 = r0->field_c8;
    l0.field_cc = r0->field_cc;
    l0.field_d0 = r0->field_d0;
    l0.field_d4 = r0->field_d4;
    l0.field_d5 = r0->field_d5;
    l0.field_d8 = r0->field_d8;
    l0.field_dc = r0->field_dc;
    l0.field_e0 = r0->field_e0;
    l0.field_e4 = r0->field_e4;
    l0.field_e8 = r0->field_e8;
    l0.field_ec = r0->field_ec;
    l0.field_f0 = r0->field_f0;
    l0.field_f1 = r0->field_f1;
    l0.field_f4 = r0->field_f4;
    l0.field_f8 = r0->field_f8;
    l0.field_fc = r0->field_fc;
    l0.field_100 = r0->field_100;
    l0.field_104 = r0->field_104;
    l0.field_108 = r0->field_108;
    l0.field_10c = r0->field_10c;
    l0.field_10d = r0->field_10d;
    l0.field_110 = r0->field_110;
    l0.field_114 = r0->field_114;
    l0.field_118 = r0->field_118;
    l0.field_11c = r0->field_11c;
    l0.field_120 = r0->field_120;
    l0.field_124 = r0->field_124;
    l0.field_128 = r0->field_128;
    l0.field_129 = r0->field_129;
    l0.field_12c = r0->field_12c;
    l0.field_130 = r0->field_130;
    l0.field_134 = r0->field_134;
    l0.field_138 = r0->field_138;
    l0.field_13c = r0->field_13c;
    l0.field_140 = r0->field_140;
    l0.field_144 = r0->field_144;
    l0.field_145 = r0->field_145;
    l0.field_148 = r0->field_148;
    l0.field_14c = r0->field_14c;
    l0.field_150 = r0->field_150;
    l0.field_154 = r0->field_154;
    l0.field_158 = r0->field_158;
    l0.field_15c = r0->field_15c;
    l0.field_160 = r0->field_160;
    l0.field_161 = r0->field_161;
    l0.field_164 = r0->field_164;
    l0.field_168 = r0->field_168;
    l0.field_16c = r0->field_16c;
    *reinterpret_cast<Unk_Block<0x54>*>(l0.field_170) =
        *reinterpret_cast<Unk_Block<0x54>*>(r0->field_170);
    {
        Unk_239a418_Ref<void> l1;
        Unk_14be490(&l0, &l1);
    }
    Unk_1345cb0(p0, &l0, 1);
    if (p0 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p0->field_48)->vf3();
    return true;
}

// 0x71013f6c00
u64 Unk_13f6c00(Unk_13f1360_Manager* a0, const Unk_13f1360_Find& a1) {
    Unk_13f6c00_Self* self = reinterpret_cast<Unk_13f6c00_Self*>(a0);
    Unk_13f6c00_Self_b0_0** p0 = self->field_b0;
    Unk_13f6c00_Self_b0_0** p1 = self->field_b8;
    Unk_13f6c00_Self_b0_0** p2 = p0;
    Unk_13f6c00_Self_b0_0_50* p3;
    for (;;) {
        if (p2 == p1) {
            return 0;
        }
        p3 = reinterpret_cast<Unk_13f6c00_Self_b0_0_50*>(&(*p2)->field_50);
        void* r0 = p3->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23e5c50::Unk_GetType()) &&
            reinterpret_cast<Unk_13f6c00_S0*>(reinterpret_cast<u8*>(p3) - 0x50)->field_1a0 ==
                **reinterpret_cast<u64**>(const_cast<Unk_13f1360_Find*>(&a1))) {
            if (!(*p2)->vf17()) {
                break;
            }
            p2 = p2 + 1;
        } else {
            p2 = p2 + 1;
        }
    }
    return reinterpret_cast<u64>(reinterpret_cast<u8*>(p3) - 0x50);
}
