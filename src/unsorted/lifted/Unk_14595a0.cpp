// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_1345d10;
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
struct Unk_14595a0_Arg1;
struct Unk_243cd68_Base {
    virtual ~Unk_243cd68_Base();
    Unk_243cd68_Base(void*);
    Unk_14595a0_Arg1* field_8;
};
PKMN_OFFSET_ASSERT(Unk_243cd68_Base, field_8, 0x8);
struct Unk_242f860;
struct Unk_23a0e68;
struct Unk_243cd68 : Unk_243cd68_Base {
    ~Unk_243cd68();
    Unk_243cd68(void*);
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_242f860* field_28;
    Unk_23a0e68* field_30;
    Unk_23a0e68* field_38;
    u32 field_40;
    u8 _44[0x8];
    u16 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_243cd68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_243cd68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_243cd68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_243cd68, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_243cd68, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_243cd68, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_243cd68, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_243cd68, field_4c, 0x4c);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_14595a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_242f860* vf2(u64, u64);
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
struct Unk_242f860 {
    Unk_242f860(u32, u32, void*);
    u64 _0[0x1];
    Unk_14595a0_Arg1* field_8;
    Unk_242f860* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242f860, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_242f860, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_242f860, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_242f860, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_242f860, field_48, 0x48);
struct Unk_14595a0_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_14595a0_Arg1* field_8;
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
struct Unk_14595a0_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_1459830_Self_60;
struct Unk_243cd88_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_1459830_Local48 {
    void* field_0;
    Unk_1459830_Self_60* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1459830_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1459830_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1459830_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1459830_Local48, field_18, 0x18);
struct Unk_1459830_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1459ad0_Return {
    u64 _0[0x7];
    u8 field_38[0x90];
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
    u64 field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_d5, 0xd5);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_10d, 0x10d);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_129, 0x129);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_145, 0x145);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_161, 0x161);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Return, field_1c8, 0x1c8);
struct Unk_1459ad0_S0 {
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
        u8 _170[0x54];
    };
    u8 _1c4[0x4];
    u64 field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_d5, 0xd5);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_10d, 0x10d);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_129, 0x129);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_145, 0x145);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_161, 0x161);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_1459ad0_S0, field_1c8, 0x1c8);
struct Unk_b6f8c0 {
    Unk_b6f8c0();
};
struct Unk_1459ad0_Arg1 {
    u32 field_0;
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_1459ad0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Arg1, field_4, 0x4);
struct Unk_1459ad0_Self {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1459ad0_Self, field_10, 0x10);
struct Unk_1459e20_Return_0;
struct Unk_1459e20_Return {
    Unk_1459e20_Return() {}
    Unk_1459e20_Return(const Unk_1459e20_Return&);
    Unk_1459e20_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1459e20_Return, field_0, 0x0);
struct Unk_1459e20_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1459e20_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1459e20_Return_0, field_48, 0x48);
struct Unk_1459e20_Self {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1459e20_Self, field_58, 0x58);
struct Unk_145f310_Self {
    u64 _0[0x56];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_145f310_Self, field_2b0, 0x2b0);
struct Unk_145f7f0_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_145f7f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_145f7f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_145f7f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_145f7f0_Self, field_90, 0x90);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
void* Unk_1345d10_getField230Ptr(Unk_1345d10*);
extern "C" void* memcpy(void*, const void*, unsigned long);
bool Unk_14beb30(void*);
void Unk_14bed50(void*);
void Unk_14cb040(void*, void*, void*);
u32 Unk_eb6530(void*);
bool Unk_145fd00(void*, u32);
bool Unk_eb7830(void*);
inline Unk_243cd68_Base::Unk_243cd68_Base(void* a0) {
    Unk_14595a0_Arg1* p1_ = static_cast<Unk_14595a0_Arg1*>(a0);
    field_8 = p1_;
}

// 0x71014595a0
Unk_243cd68::Unk_243cd68(void* a0) : Unk_243cd68_Base(a0) {
    Unk_14595a0_Arg1* p1_ = static_cast<Unk_14595a0_Arg1*>(a0);
    field_40 = 0;
    field_30 = nullptr;
    field_38 = nullptr;
    field_20 = 0;
    field_28 = nullptr;
    field_10 = 0;
    field_18 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x44) = 0xa;
    field_4c = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_242f860* r1 = p1_->vf2(0x250, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_242f860(0x12, 0x40, field_8);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x250;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_14595a0_Self_28_48*>(&r1->field_48)->vf2();
    }
    Unk_242f860* p0 = field_28;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14595a0_Self_28_48*>(&p0->field_48)->vf3();
        field_28 = nullptr;
    }
    field_28 = r1;
    u32 v1 = Unk_2771620;
    Unk_14595a0_Arg1* p1 = field_8;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
    u64 v2 = r2->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v2] = reinterpret_cast<u64>(p1);
    ++r2->field_80;
    Unk_23a0e68* r3 = reinterpret_cast<Unk_23a0e68*>(p1->vf2(0x80, 8));
    if (r3 == nullptr) {
        p1->vf23();
    }
    new (r3) Unk_23a0e68(0x400);
    r3->field_8 = p1;
    r3->field_10 = r3;
    r3->field_18 = 0x80;
    r3->field_20 = 8;
    --r2->field_80;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_14595a0_Self_30_48*>(&r3->field_48)->vf2();
    }
    Unk_23a0e68* p2 = field_30;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14595a0_Self_30_48*>(&p2->field_48)->vf3();
        field_30 = nullptr;
    }
    field_30 = r3;
    u32 v3 = Unk_2771620;
    Unk_14595a0_Arg1* p3 = field_8;
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{v3});
    u64 v4 = r4->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r4)[v4] = reinterpret_cast<u64>(p3);
    ++r4->field_80;
    Unk_23a0e68* r5 = reinterpret_cast<Unk_23a0e68*>(p3->vf2(0x80, 8));
    if (r5 == nullptr) {
        p3->vf23();
    }
    new (r5) Unk_23a0e68(0x400);
    r5->field_8 = p3;
    r5->field_10 = r5;
    r5->field_18 = 0x80;
    r5->field_20 = 8;
    --r4->field_80;
    if (r5 != nullptr) {
        reinterpret_cast<Unk_14595a0_Self_30_48*>(&r5->field_48)->vf2();
    }
    Unk_23a0e68* p4 = field_38;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14595a0_Self_30_48*>(&p4->field_48)->vf3();
        field_38 = nullptr;
    }
    field_38 = r5;
}

// 0x7101459ad0
Unk_1459ad0_Return Unk_1459ad0(void* a0, void* a1) {
    Unk_1459ad0_Self* self = static_cast<Unk_1459ad0_Self*>(a0);
    Unk_1459ad0_Arg1* p1_ = static_cast<Unk_1459ad0_Arg1*>(a1);
    Unk_1459ad0_Return result;
    if (p1_->field_0 == 1) {
        new (reinterpret_cast<Unk_b6f8c0*>(result.field_38)) Unk_b6f8c0();
        memset(&result, 0, 0x1d0);
        return result;
    }
    void* p0 = self->field_10;
    u16 v0 = p1_->field_4;
    Unk_1459ad0_S0* p1 = &static_cast<Unk_1459ad0_S0*>(
        Unk_1345d10_getField230Ptr(static_cast<Unk_1345d10*>(p0)))[v0];
    memcpy(&result, reinterpret_cast<const void*>(p1), 0xc8);
    result.field_c8 = p1->field_c8;
    result.field_cc = p1->field_cc;
    result.field_d0 = p1->field_d0;
    result.field_d4 = p1->field_d4;
    result.field_d5 = p1->field_d5;
    result.field_d8 = p1->field_d8;
    result.field_dc = p1->field_dc;
    result.field_e0 = p1->field_e0;
    result.field_e4 = p1->field_e4;
    result.field_e8 = p1->field_e8;
    result.field_ec = p1->field_ec;
    result.field_f0 = p1->field_f0;
    result.field_f1 = p1->field_f1;
    result.field_f4 = p1->field_f4;
    result.field_f8 = p1->field_f8;
    result.field_fc = p1->field_fc;
    result.field_100 = p1->field_100;
    result.field_104 = p1->field_104;
    result.field_108 = p1->field_108;
    result.field_10c = p1->field_10c;
    result.field_10d = p1->field_10d;
    result.field_110 = p1->field_110;
    result.field_114 = p1->field_114;
    result.field_118 = p1->field_118;
    result.field_11c = p1->field_11c;
    result.field_120 = p1->field_120;
    result.field_124 = p1->field_124;
    result.field_128 = p1->field_128;
    result.field_129 = p1->field_129;
    result.field_12c = p1->field_12c;
    result.field_130 = p1->field_130;
    result.field_134 = p1->field_134;
    result.field_138 = p1->field_138;
    result.field_13c = p1->field_13c;
    result.field_140 = p1->field_140;
    result.field_144 = p1->field_144;
    result.field_145 = p1->field_145;
    result.field_148 = p1->field_148;
    result.field_14c = p1->field_14c;
    result.field_150 = p1->field_150;
    result.field_154 = p1->field_154;
    result.field_158 = p1->field_158;
    result.field_15c = p1->field_15c;
    result.field_160 = p1->field_160;
    result.field_161 = p1->field_161;
    result.field_164 = p1->field_164;
    result.field_168 = p1->field_168;
    result.field_16c = p1->field_16c;
    *reinterpret_cast<Unk_Block<0x54>*>(result.field_170) =
        *reinterpret_cast<Unk_Block<0x54>*>(reinterpret_cast<u8*>(p1) + 0x170);
    result.field_1c8 = p1->field_1c8;
    if (!Unk_14beb30(&result)) {
        return result;
    }
    Unk_14bed50(&result);
    return result;
}

// 0x7101459e20
Unk_1459e20_Return Unk_1459e20(void* a0, u32 a1) {
    Unk_1459e20_Self* self = static_cast<Unk_1459e20_Self*>(a0);
    Unk_1459e20_Return result;
    Unk_1459e20_Return_0* p0 = reinterpret_cast<Unk_1459e20_Return_0**>(
        reinterpret_cast<u8*>(self->field_58) + 0x20)[static_cast<s32>(a1)];
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_1459e20_Return_0_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x710145f310
void Unk_145f310(void* a0, void* a1) {
    Unk_145f310_Self* self = static_cast<Unk_145f310_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    Unk_239a418_Ref<void> l0((self->field_2b0));
    char l1[100] = {};
    strcpy(l1, "L_card_00");
    Unk_14cb040(p0, &l0, &l1);
}

// 0x710145f7f0
bool Unk_145f7f0(void* a0) {
    Unk_145f7f0_Self* self = static_cast<Unk_145f7f0_Self*>(a0);
    u32 r0 = Unk_eb6530(self->field_78);
    u32 v0 = Unk_145fd00(self->field_78, 6) & ~r0;
    u32 v1 = v0 & ~Unk_eb6530(self->field_80);
    u32 v2 = v1 & ~Unk_eb6530(self->field_88);
    return (v2 & Unk_eb7830(self->field_90) & 1) != 0;
}
