// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_1345ca0;
struct Unk_1498d80;
struct Unk_14bf040;
struct Unk_14bf2f0;
struct Unk_14bf750;
struct Unk_14bfb80;
struct Unk_14bfba0;
struct Unk_14cae50;
struct Unk_14cae60;
struct Unk_e83430;
template <typename>
struct Unk_239a418_Ref;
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_14879a0_Self {
    u64 _0[0xe0];
    void* field_700;
    void* field_708;
    void* field_710;
};
PKMN_OFFSET_ASSERT(Unk_14879a0_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_14879a0_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_14879a0_Self, field_710, 0x710);
struct Unk_1487a80_Local220 {
    u64 _0[0x3e];
};
struct Unk_1487a80_Self {
    u64 _0[0xe0];
    void* field_700;
    void* field_708;
    u8 _710[0x10];
    u64 field_720;
    u8 field_728;
};
PKMN_OFFSET_ASSERT(Unk_1487a80_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_1487a80_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_1487a80_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_1487a80_Self, field_728, 0x728);
struct Unk_14909d0_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_14909d0_Self_70* field_0;
    u8 _8[0xc0];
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
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_d5, 0xd5);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10d, 0x10d);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_129, 0x129);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_145, 0x145);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_161, 0x161);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_170, 0x170);
struct Unk_14909d0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14909d0_Self_68;
struct Unk_14909d0_Self {
    u64 _0[0xd];
    Unk_14909d0_Self_68* field_68;
    Unk_14909d0_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_14909d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14909d0_Self, field_70, 0x70);
struct Unk_239a418_Type;
struct Unk_14909d0_Local200_0;
struct Unk_14909d0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_14909d0_Local200_0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_14909d0_Self_68_60, field_10, 0x10);
struct Unk_14909d0_Local200_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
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
struct Unk_14909d0_Self_68 {
    u64 _0[0xc];
    Unk_14909d0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_14909d0_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0_288;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x51];
    Unk_24ba4e0_Data_0_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_288, 0x288);
struct Unk_14909d0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14909d0_Self_70, field_48, 0x48);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_14909d0_Local200_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14909d0_Local200_0, field_48, 0x48);
struct Unk_24ba4e0_Data_0_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_48, 0x48);
struct Unk_243ff30 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_1492750_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1492750_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1492750_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1492750_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1492750_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1492750_Self, field_98, 0x98);
struct Unk_14936c0_Self {
    u64 _0[0x10];
    void* field_80;
    void* field_88;
    void* field_90;
    void* field_98;
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_14936c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14936c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14936c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14936c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14936c0_Self, field_a0, 0xa0);
struct Unk_1494010_Self {
    u64 _0[0x10];
    void* field_80;
    void* field_88;
    void* field_90;
    void* field_98;
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1494010_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1494010_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1494010_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1494010_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1494010_Self, field_a0, 0xa0);
struct Unk_14949f0_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_14949f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14949f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14949f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14949f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14949f0_Self, field_98, 0x98);
struct Unk_14953e0_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_14953e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14953e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14953e0_Self, field_88, 0x88);
struct Unk_1495a90_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1495a90_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1495a90_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1495a90_Self, field_88, 0x88);
struct Unk_1496140_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1496140_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1496140_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1496140_Self, field_88, 0x88);
struct Unk_14967f0_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_14967f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14967f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14967f0_Self, field_88, 0x88);
struct Unk_1498330_Local1f8 {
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
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_d5, 0xd5);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_10d, 0x10d);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_129, 0x129);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_145, 0x145);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_161, 0x161);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_1498330_Local1f8, field_170, 0x170);
struct Unk_1498330_Self {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1498330_Self, field_78, 0x78);
struct Unk_14985a0_Local1f8 {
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
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_d5, 0xd5);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_10d, 0x10d);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_129, 0x129);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_145, 0x145);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_161, 0x161);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_14985a0_Local1f8, field_170, 0x170);
struct Unk_14985a0_Self {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_14985a0_Self, field_78, 0x78);
struct Unk_149abd0_Self {
    u64 _0[0x20];
    u8 field_100[0x4d0];
    u64 field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_149abd0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_149abd0_Self, field_5d0, 0x5d0);
struct Unk_149af50_Self {
    u64 _0[0x56];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_149af50_Self, field_2b0, 0x2b0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2444570;
struct Unk_149eef0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2444570* vf2(u64, u64);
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
struct Unk_2444570 {
    Unk_2444570();
    u64 _0[0x1];
    Unk_149eef0_Arg1* field_8;
    Unk_2444570* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2444570, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2444570, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2444570, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2444570, field_20, 0x20);
struct Unk_New {
    Unk_2444570* Unk_149eef0(void*);
};
struct Unk_2444850_0 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    u8 _8[0x40];
};
struct Unk_2444850_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2444850_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2444850 : Unk_2444850_0, Unk_2444850_48, Unk_2444850_50 {
    void vf0();
    Unk_2444850() {}
};
struct Unk_14a7260_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a7260_Locala8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14a7260_Locala8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14a7260_Locala8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14a7260_Locala8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14a7260_Locala8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14a7260_Locala8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14a7260_Locala8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14a7260_Locala8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14a7260_Locala8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14a7260_Locala8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14a7260_Locala8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14a7260_Locala8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14a7260_Locala8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14a7260_Locala8, field_60, 0x60);
struct Unk_14a7260_Self_2b0;
struct Unk_14a7260_Self {
    u64 _0[0x56];
    Unk_14a7260_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_14a7260_Self, field_2b0, 0x2b0);
struct Unk_14a7260_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a7260_Self_2b0, field_48, 0x48);
struct Unk_14a99d0_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u8 _60[0x8];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 _90[0x60];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 _110[0x60];
    u64 field_170;
};
PKMN_OFFSET_ASSERT(Unk_14a99d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14a99d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14a99d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14a99d0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14a99d0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14a99d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14a99d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14a99d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14a99d0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14a99d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14a99d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14a99d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14a99d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14a99d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14a99d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14a99d0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_14a99d0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_14a99d0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_14a99d0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_14a99d0_Self, field_170, 0x170);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_2442090_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_2442090_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2442090 : Unk_2442090_0, Unk_2442090_48 {
    void vf0();
    Unk_2442090() {}
};
struct Unk_236d4b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d4b8() {}
};
bool Unk_14bf040_call(const Unk_14bf040*);
bool Unk_14cae50_call(const Unk_14cae50*);
bool Unk_1498d80_call(const Unk_1498d80*);
void Unk_14bf2f0_call(const Unk_14bf2f0*);
bool Unk_14bfba0_get(const Unk_14bfba0*);
Unk_1487a80_Local220 Unk_14bfb60(u64);
void Unk_14cc210(void*, u64);
void Unk_682dd0(void*);
u64 Unk_14cae60_call(const Unk_14cae60*);
Unk_1345ca0_Result* Unk_1345ca0_getField60Ptr(Unk_1345ca0*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_14be490(void*, void*);
void Unk_14bea40(void*);
void Unk_1345cb0(void*, void*, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
bool Unk_149ac10(void*);
u32 Unk_eb6530(void*);
bool Unk_14bfb80_check(const Unk_14bfb80*);
void Unk_14bf750_call(const Unk_14bf750*, u32, void*);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_14cb040(void*, void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_14a73b0(void*, u32);
void Unk_14a7460(void*, u32);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_14ab040(u64, const u64&, bool);
inline void Unk_149eef0_Make(Unk_2444570* r1) {
    memset(r1, 0, 0xa0);
    new (r1) Unk_2444570();
    new (r1) Unk_2444850;
}

// 0x71014879a0
bool Unk_14879a0(void* a0) {
    Unk_14879a0_Self* self = static_cast<Unk_14879a0_Self*>(a0);
    void* p0 = self->field_700;
    bool v0;
    if (p0 != nullptr) {
        v0 = Unk_14bf040_call(static_cast<const Unk_14bf040*>(p0));
    } else {
        v0 = true;
    }
    void* p1 = self->field_708;
    bool v1;
    if (p1 == nullptr) {
        v1 = v0;
    } else {
        v1 = (v0 & Unk_14cae50_call(static_cast<const Unk_14cae50*>(p1))) != 0;
    }
    void* p2 = self->field_710;
    bool v2;
    if (p2 != nullptr) {
        v2 = (v1 & Unk_1498d80_call(static_cast<const Unk_1498d80*>(p2))) != 0;
    } else {
        v2 = v1;
    }
    return v2;
}

// 0x7101487a80
u64 Unk_1487a80(void* a0) {
    Unk_1487a80_Self* self = static_cast<Unk_1487a80_Self*>(a0);
    void* p0 = self->field_700;
    if (p0 != nullptr) {
        Unk_14bf2f0_call(static_cast<const Unk_14bf2f0*>(p0));
        u64 v0 = self->field_720;
        if (v0 != 0 && self->field_728 == 0 &&
            Unk_14bfba0_get(static_cast<const Unk_14bfba0*>(self->field_700))) {
            void* p1 = self->field_700;
            void* p2 = self->field_708;
            Unk_1487a80_Local220 l0 = Unk_14bfb60(reinterpret_cast<u64>(p1));
            Unk_14cc210(p2, reinterpret_cast<u64>(&l0));
            Unk_682dd0(&l0);
            self->field_728 = 1;
        }
    }
    void* p3 = self->field_708;
    if (p3 == nullptr) {
        return 0;
    }
    return Unk_14cae60_call(static_cast<const Unk_14cae60*>(p3));
}

// 0x71014909d0
void Unk_14909d0(void* a0) {
    Unk_14909d0_Self* self = static_cast<Unk_14909d0_Self*>(a0);
    Unk_d0c0_String l0("State_SaveCreate");
    Unk_14909d0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14909d0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_14909d0_Self_68_60* p1 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* r1 = Unk_243ff30::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_14909d0_Local200_0* p4 = p1->field_10;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14909d0_Local200_0_48*>(&p4->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_288* p5 = Unk_24ba4e0->field_288;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p5->field_48)->vf2();
    }
    Unk_1345ca0_Result* r2 = Unk_1345ca0_getField60Ptr(reinterpret_cast<Unk_1345ca0*>(p5));
    memcpy(&l0, reinterpret_cast<const void*>(r2), 0xc8);
    l0.field_c8 = r2->field_c8;
    l0.field_cc = r2->field_cc;
    l0.field_d0 = r2->field_d0;
    l0.field_d4 = r2->field_d4;
    l0.field_d5 = r2->field_d5;
    l0.field_d8 = r2->field_d8;
    l0.field_dc = r2->field_dc;
    l0.field_e0 = r2->field_e0;
    l0.field_e4 = r2->field_e4;
    l0.field_e8 = r2->field_e8;
    l0.field_ec = r2->field_ec;
    l0.field_f0 = r2->field_f0;
    l0.field_f1 = r2->field_f1;
    l0.field_f4 = r2->field_f4;
    l0.field_f8 = r2->field_f8;
    l0.field_fc = r2->field_fc;
    l0.field_100 = r2->field_100;
    l0.field_104 = r2->field_104;
    l0.field_108 = r2->field_108;
    l0.field_10c = r2->field_10c;
    l0.field_10d = r2->field_10d;
    l0.field_110 = r2->field_110;
    l0.field_114 = r2->field_114;
    l0.field_118 = r2->field_118;
    l0.field_11c = r2->field_11c;
    l0.field_120 = r2->field_120;
    l0.field_124 = r2->field_124;
    l0.field_128 = r2->field_128;
    l0.field_129 = r2->field_129;
    l0.field_12c = r2->field_12c;
    l0.field_130 = r2->field_130;
    l0.field_134 = r2->field_134;
    l0.field_138 = r2->field_138;
    l0.field_13c = r2->field_13c;
    l0.field_140 = r2->field_140;
    l0.field_144 = r2->field_144;
    l0.field_145 = r2->field_145;
    l0.field_148 = r2->field_148;
    l0.field_14c = r2->field_14c;
    l0.field_150 = r2->field_150;
    l0.field_154 = r2->field_154;
    l0.field_158 = r2->field_158;
    l0.field_15c = r2->field_15c;
    l0.field_160 = r2->field_160;
    l0.field_161 = r2->field_161;
    l0.field_164 = r2->field_164;
    l0.field_168 = r2->field_168;
    l0.field_16c = r2->field_16c;
    *reinterpret_cast<Unk_Block<0x54>*>(l0.field_170) =
        *reinterpret_cast<Unk_Block<0x54>*>(r2->field_170);
    {
        Unk_239a418_Ref<Unk_14909d0_Local200_0> l1((p4));
        Unk_14be490(&l0, &l1);
    }
    Unk_14bea40(&l0);
    Unk_1345cb0(p5, &l0, 1);
    if (p5 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p5->field_48)->vf3();
    }
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14909d0_Local200_0_48*>(&p4->field_48)->vf3();
}

// 0x7101492750
bool Unk_1492750(void* a0) {
    Unk_1492750_Self* self = static_cast<Unk_1492750_Self*>(a0);
    bool r0 = Unk_149ac10(self->field_78);
    u32 v0 = r0 & ~Unk_eb6530(self->field_80);
    u32 v1 = v0 & ~Unk_eb6530(self->field_88);
    u32 v2 = v1 & ~Unk_eb6530(self->field_90);
    return (v2 & ~Unk_eb6530(self->field_98) & 1) != 0;
}

// 0x71014936c0
bool Unk_14936c0(void* a0) {
    Unk_14936c0_Self* self = static_cast<Unk_14936c0_Self*>(a0);
    bool r0 = Unk_149ac10(self->field_80);
    u32 v0 = r0 & ~Unk_eb6530(self->field_88);
    u32 v1 = v0 & ~Unk_eb6530(self->field_90);
    u32 v2 = v1 & ~Unk_eb6530(self->field_98);
    return (v2 & ~Unk_eb6530(self->field_a0) & 1) != 0;
}

// 0x7101494010
bool Unk_1494010(void* a0) {
    Unk_1494010_Self* self = static_cast<Unk_1494010_Self*>(a0);
    bool r0 = Unk_149ac10(self->field_80);
    u32 v0 = r0 & ~Unk_eb6530(self->field_88);
    u32 v1 = v0 & ~Unk_eb6530(self->field_90);
    u32 v2 = v1 & ~Unk_eb6530(self->field_98);
    return (v2 & ~Unk_eb6530(self->field_a0) & 1) != 0;
}

// 0x71014949f0
bool Unk_14949f0(void* a0) {
    Unk_14949f0_Self* self = static_cast<Unk_14949f0_Self*>(a0);
    bool r0 = Unk_149ac10(self->field_78);
    u32 v0 = r0 & ~Unk_eb6530(self->field_80);
    u32 v1 = v0 & ~Unk_eb6530(self->field_88);
    u32 v2 = v1 & ~Unk_eb6530(self->field_90);
    return (v2 & ~Unk_eb6530(self->field_98) & 1) != 0;
}

// 0x71014953e0
bool Unk_14953e0(void* a0) {
    Unk_14953e0_Self* self = static_cast<Unk_14953e0_Self*>(a0);
    bool r0 = Unk_14bfb80_check(static_cast<const Unk_14bfb80*>(self->field_78));
    u32 v0 = r0 & ~Unk_eb6530(self->field_80);
    return (v0 & ~Unk_eb6530(self->field_88) & 1) != 0;
}

// 0x7101495a90
bool Unk_1495a90(void* a0) {
    Unk_1495a90_Self* self = static_cast<Unk_1495a90_Self*>(a0);
    bool r0 = Unk_14bfb80_check(static_cast<const Unk_14bfb80*>(self->field_78));
    u32 v0 = r0 & ~Unk_eb6530(self->field_80);
    return (v0 & ~Unk_eb6530(self->field_88) & 1) != 0;
}

// 0x7101496140
bool Unk_1496140(void* a0) {
    Unk_1496140_Self* self = static_cast<Unk_1496140_Self*>(a0);
    bool r0 = Unk_14bfb80_check(static_cast<const Unk_14bfb80*>(self->field_78));
    u32 v0 = r0 & ~Unk_eb6530(self->field_80);
    return (v0 & ~Unk_eb6530(self->field_88) & 1) != 0;
}

// 0x71014967f0
bool Unk_14967f0(void* a0) {
    Unk_14967f0_Self* self = static_cast<Unk_14967f0_Self*>(a0);
    bool r0 = Unk_14bfb80_check(static_cast<const Unk_14bfb80*>(self->field_78));
    u32 v0 = r0 & ~Unk_eb6530(self->field_80);
    return (v0 & ~Unk_eb6530(self->field_88) & 1) != 0;
}

// 0x7101498330
void Unk_1498330(void* a0) {
    Unk_1498330_Self* self = static_cast<Unk_1498330_Self*>(a0);
    Unk_24ba4e0_Data_0_288* p0 = Unk_24ba4e0->field_288;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p0->field_48)->vf2();
    }
    Unk_1345ca0_Result* r0 = Unk_1345ca0_getField60Ptr(reinterpret_cast<Unk_1345ca0*>(p0));
    Unk_1498330_Local1f8 l0;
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
    Unk_14bf750_call(static_cast<const Unk_14bf750*>(self->field_78), 2, &l0);
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p0->field_48)->vf3();
}

// 0x71014985a0
void Unk_14985a0(void* a0) {
    Unk_14985a0_Self* self = static_cast<Unk_14985a0_Self*>(a0);
    Unk_24ba4e0_Data_0_288* p0 = Unk_24ba4e0->field_288;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p0->field_48)->vf2();
    }
    Unk_1345ca0_Result* r0 = Unk_1345ca0_getField60Ptr(reinterpret_cast<Unk_1345ca0*>(p0));
    Unk_14985a0_Local1f8 l0;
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
    Unk_14bf750_call(static_cast<const Unk_14bf750*>(self->field_78), 1, &l0);
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p0->field_48)->vf3();
}

// 0x710149abd0
void Unk_149abd0(void* a0, u32 a1) {
    Unk_149abd0_Self* self = static_cast<Unk_149abd0_Self*>(a0);
    void* p0 = &self->field_5d0;
    self->field_5d0 = a1 == 0 ? 0xad53885396c4d3a8 : 0x8e205c3595b709a1;
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), p0);
}

// 0x710149af50
void Unk_149af50(void* a0, void* a1) {
    Unk_149af50_Self* self = static_cast<Unk_149af50_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    Unk_239a418_Ref<void> l0((self->field_2b0));
    char l1[100] = {};
    strcpy(l1, "L_license_00");
    Unk_14cb040(p0, &l0, &l1);
}

// 0x710149eef0
Unk_2444570* Unk_New::Unk_149eef0(void* a0) {
    Unk_149eef0_Arg1* p1_ = static_cast<Unk_149eef0_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2444570* r1 = p1_->vf2(0xa0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_149eef0_Make(r1);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xa0;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x71014a7260
void Unk_14a7260(void* a0, u32 a1, u32 a2) {
    Unk_14a7260_Self* self = static_cast<Unk_14a7260_Self*>(a0);
    Unk_14a73b0(self, a1);
    Unk_14a7460(self, a2);
    Unk_14a7260_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14a7260_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_14a7260_Locala8 l1;
    char l0[100] = {};
    strcpy(l0, "N_gloss_00");
    l1.field_60 = 0;
    l1.field_50 = 0;
    l1.field_58 = 0;
    l1.field_40 = 0;
    l1.field_48 = 0;
    l1.field_30 = 0;
    l1.field_38 = 0;
    l1.field_20 = 0;
    l1.field_28 = 0;
    l1.field_10 = 0;
    l1.field_18 = 0;
    l1.field_0 = 0;
    l1.field_8 = 0;
    snprintf(reinterpret_cast<char*>(&l1), 0x64, "pane_%s", reinterpret_cast<const char*>(&l0));
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l1));
    l1.field_0 = v0;
    Unk_14ab040(reinterpret_cast<u64>(p0), *reinterpret_cast<u64*>(&l1), a1 == 1);
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14a7260_Self_2b0_48*>(&p0->field_48)->vf3();
}

// 0x71014a99d0
void Unk_14a99d0(void* a0, u64 a1) {
    Unk_14a99d0_Self* self = static_cast<Unk_14a99d0_Self*>(a0);
    self->field_38 = 0;
    new (self) Unk_236d378;
    self->field_40 = 0;
    self->field_30 = 0;
    self->field_20 = 0;
    self->field_28 = 0;
    self->field_10 = 0;
    self->field_18 = 0;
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
    new (self) Unk_2442090;
    self->field_50 = 0;
    self->field_68 = 0;
    self->field_f0 = 0;
    self->field_100 = 0;
    self->field_108 = 0;
    self->field_8 = v2;
    self->field_f8 = 0;
    self->field_80 = 0;
    self->field_88 = 0;
    self->field_70 = 0;
    self->field_78 = 0;
    new (reinterpret_cast<u8*>(self) + 0x60) Unk_236d4b8;
    self->field_58 = a1;
    self->field_170 = 0;
}
