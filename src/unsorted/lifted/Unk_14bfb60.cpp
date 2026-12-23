// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14abe00_Parts;
struct Unk_14d3f20;
struct Unk_14d44d0;
struct Unk_239a418;
struct Unk_765dd0;
struct Unk_b33500_Self;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_14bfb60_Return {
    Unk_14bfb60_Return() {}
    Unk_14bfb60_Return(const Unk_14bfb60_Return&);
};
struct Unk_14bfb60_Self_58 {
    u64 _0[0xf];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_14bfb60_Self_58, field_78, 0x78);
struct Unk_14bfb60_Self {
    u64 _0[0xb];
    Unk_14bfb60_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14bfb60_Self, field_58, 0x58);
struct Unk_14c23c0_Local1f8 {
    u8 _0[0x1a];
    u8 field_1a;
    u8 field_1b;
    u8 _1c[0x8];
    u8 field_24;
    u8 _25[0xb];
    bool field_30;
    u8 _31[0x7];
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
        u8 field_170[0x7];
        u8 field_177;
        u8 _178[0x3b];
        u8 field_1b3;
        u8 _1b4[0x10];
    };
    u8 _1c4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_1b, 0x1b);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_d5, 0xd5);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_10d, 0x10d);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_129, 0x129);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_145, 0x145);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_161, 0x161);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_177, 0x177);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Local1f8, field_1b3, 0x1b3);
struct Unk_14c23c0_Self {
    u64 _0[0x3c];
    void* field_1e0;
    u32 field_1e8;
    u8 _1ec[0x1cc];
    u32 field_3b8;
    u8 _3bc[0x4];
    u8 field_3c0[0xc8];
    u32 field_488;
    u16 field_48c;
    u8 _48e[0x2];
    u32 field_490;
    u8 field_494;
    u8 field_495;
    u8 _496[0x2];
    u32 field_498;
    u32 field_49c;
    u32 field_4a0;
    u32 field_4a4;
    u16 field_4a8;
    u8 _4aa[0x2];
    u32 field_4ac;
    u8 field_4b0;
    u8 field_4b1;
    u8 _4b2[0x2];
    u32 field_4b4;
    u32 field_4b8;
    u32 field_4bc;
    u32 field_4c0;
    u16 field_4c4;
    u8 _4c6[0x2];
    u32 field_4c8;
    u8 field_4cc;
    u8 field_4cd;
    u8 _4ce[0x2];
    u32 field_4d0;
    u32 field_4d4;
    u32 field_4d8;
    u32 field_4dc;
    u16 field_4e0;
    u8 _4e2[0x2];
    u32 field_4e4;
    u8 field_4e8;
    u8 field_4e9;
    u8 _4ea[0x2];
    u32 field_4ec;
    u32 field_4f0;
    u32 field_4f4;
    u32 field_4f8;
    u16 field_4fc;
    u8 _4fe[0x2];
    u32 field_500;
    u8 field_504;
    u8 field_505;
    u8 _506[0x2];
    u32 field_508;
    u32 field_50c;
    u32 field_510;
    u32 field_514;
    u16 field_518;
    u8 _51a[0x2];
    u32 field_51c;
    u8 field_520;
    u8 field_521;
    u8 _522[0x2];
    u32 field_524;
    u32 field_528;
    u32 field_52c;
    struct {
        u8 field_530[0x54];
    };
};
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_48c, 0x48c);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_494, 0x494);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_495, 0x495);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_49c, 0x49c);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4a4, 0x4a4);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4ac, 0x4ac);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4b1, 0x4b1);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4b4, 0x4b4);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4bc, 0x4bc);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4c4, 0x4c4);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4cc, 0x4cc);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4cd, 0x4cd);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4d4, 0x4d4);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4dc, 0x4dc);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4e4, 0x4e4);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4e9, 0x4e9);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4ec, 0x4ec);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4f4, 0x4f4);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_4fc, 0x4fc);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_504, 0x504);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_505, 0x505);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_50c, 0x50c);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_514, 0x514);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_51c, 0x51c);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_521, 0x521);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_524, 0x524);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_52c, 0x52c);
PKMN_OFFSET_ASSERT(Unk_14c23c0_Self, field_530, 0x530);
struct Unk_14c5580_Self_58;
struct Unk_14c5580_Self {
    u64 _0[0x9];
    void* field_48;
    u8 _50[0x8];
    Unk_14c5580_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14c5580_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14c5580_Self, field_58, 0x58);
struct Unk_14c5580_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_14c5580_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_14c56c0_Local48 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14c56c0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14c56c0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c56c0_Local48, field_10, 0x10);
struct Unk_14c56c0_Local60 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14c56c0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14c56c0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c56c0_Local60, field_10, 0x10);
struct Unk_14c56c0_Local78 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14c56c0_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14c56c0_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c56c0_Local78, field_10, 0x10);
struct Unk_14c56c0_Self {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14c56c0_Self, field_58, 0x58);
struct Unk_14c57a0_Local28 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14c57a0_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14c57a0_Local28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c57a0_Local28, field_10, 0x10);
struct Unk_14c57a0_Self {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14c57a0_Self, field_58, 0x58);
struct Unk_c70_Result {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c70_Result, field_8, 0x8);
struct Unk_14c6910_Self {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14c6910_Self, field_8, 0x8);
struct Unk_2443388 {
    virtual ~Unk_2443388();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2443388() {}
};
struct Unk_14ccbd0_Self {
    u64 _0[0x2];
    void* field_10;
    void* field_18;
    void* field_20;
    void* field_28;
    void* field_30;
    void* field_38;
    void* field_40;
    void* field_48;
    void* field_50;
    void* field_58;
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_14ccbd0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14ccbd0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14ccbd0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14ccbd0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14ccbd0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14ccbd0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14ccbd0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14ccbd0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14ccbd0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14ccbd0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14ccbd0_Self, field_60, 0x60);
struct Unk_14d6620_Self_68;
struct Unk_14d6620_Local38 {
    Unk_14d6620_Local38() {}
    Unk_14d6620_Local38(const Unk_14d6620_Local38&);
    Unk_14d6620_Self_68* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14d6620_Local38, field_0, 0x0);
struct Unk_14d6620_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14d6620_Self {
    u64 _0[0xb];
    u64 field_58;
    u8 field_60[0x8];
    Unk_14d6620_Self_68* field_68;
    u64 field_70;
    u8 _78[0x78];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_14d6620_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14d6620_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14d6620_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14d6620_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14d6620_Self, field_f0, 0xf0);
struct Unk_14d6620_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d6620_Self_68, field_48, 0x48);
struct Unk_14d8530_Arg1_0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d8530_Arg1_0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d8530_Arg1_0_2e0;
struct Unk_14d8530_Arg1_0_2e8;
struct Unk_14d8530_Arg1_0 {
    u64 _0[0x5c];
    Unk_14d8530_Arg1_0_2e0* field_2e0;
    Unk_14d8530_Arg1_0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_14d8530_Arg1_0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_14d8530_Arg1_0, field_2e8, 0x2e8);
struct Unk_14d8530_Self {
    u64 _0[0x3];
    void* field_18;
    u8 _20[0x40];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14d8530_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14d8530_Self, field_60, 0x60);
struct Unk_14d8530_Arg1_0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d8530_Arg1_0_2e0, field_48, 0x48);
struct Unk_14d8530_Arg1_0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d8530_Arg1_0_2e8, field_48, 0x48);
struct Unk_14da810_Self {
    u64 _0[0x2a];
    void* field_150;
};
PKMN_OFFSET_ASSERT(Unk_14da810_Self, field_150, 0x150);
struct Unk_14db6e0_Self {
    u64 _0[0xc];
    s64 field_60;
    s64 field_68;
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_14db6e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14db6e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14db6e0_Self, field_70, 0x70);
Unk_14bfb60_Return Unk_6829a0(u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_14d4080(void*, u64, u32, u32);
void Unk_14d41f0(void*, void*, bool);
void Unk_14d4380(void*, u8);
void Unk_14d4410(void*, u64);
void Unk_14d44d0_set(const Unk_14d44d0*, bool);
void Unk_14d3f20_set(const Unk_14d3f20*, bool);
void Unk_b33760(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
void Unk_14c6690(void*, void*, u32);
bool Unk_1308340(void*);
Unk_14d6620_Local38 Unk_c47200(void*, u32, void*, u32, u64, u64);
void Unk_5e2930(Unk_239a418*, void*, bool);
void Unk_5e26a0(Unk_239a418*);
extern void* Unk_24ba738;
void Unk_1313580(void*, u32, void*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
void Unk_14da890(void*, u32);
u32 Unk_765dd0_call(const Unk_765dd0*, u8);
u32 Unk_765b70(u64, u32);
void Unk_14daf40(void*, u32, u32);
void Unk_14db370(void*, void*, u32);
void Unk_14db600(void*);

// 0x71014bfb60
Unk_14bfb60_Return Unk_14bfb60(u64 a0) {
    return Unk_6829a0(reinterpret_cast<Unk_14bfb60_Self*>(a0)->field_58->field_78);
}

// 0x71014c23c0
u32 Unk_14c23c0(void* a0, void* a1) {
    Unk_14c23c0_Self* self = static_cast<Unk_14c23c0_Self*>(a0);
    u16* p1_ = static_cast<u16*>(a1);
    if (self->field_3b8 == 1 && self->field_1e8 != 0) {
        *p1_ = 0;
        return 2;
    }
    Unk_14c23c0_Local1f8 l0;
    memcpy(&l0, reinterpret_cast<const void*>(self->field_3c0), 0xc8);
    l0.field_c8 = self->field_488;
    l0.field_cc = self->field_48c;
    l0.field_d0 = self->field_490;
    l0.field_d4 = self->field_494;
    l0.field_d5 = self->field_495;
    l0.field_d8 = self->field_498;
    l0.field_dc = self->field_49c;
    l0.field_e0 = self->field_4a0;
    l0.field_e4 = self->field_4a4;
    l0.field_e8 = self->field_4a8;
    l0.field_ec = self->field_4ac;
    l0.field_f0 = self->field_4b0;
    l0.field_f1 = self->field_4b1;
    l0.field_f4 = self->field_4b4;
    l0.field_f8 = self->field_4b8;
    l0.field_fc = self->field_4bc;
    l0.field_100 = self->field_4c0;
    l0.field_104 = self->field_4c4;
    l0.field_108 = self->field_4c8;
    l0.field_10c = self->field_4cc;
    l0.field_10d = self->field_4cd;
    l0.field_110 = self->field_4d0;
    l0.field_114 = self->field_4d4;
    l0.field_118 = self->field_4d8;
    l0.field_11c = self->field_4dc;
    l0.field_120 = self->field_4e0;
    l0.field_124 = self->field_4e4;
    l0.field_128 = self->field_4e8;
    l0.field_129 = self->field_4e9;
    l0.field_12c = self->field_4ec;
    l0.field_130 = self->field_4f0;
    l0.field_134 = self->field_4f4;
    l0.field_138 = self->field_4f8;
    l0.field_13c = self->field_4fc;
    l0.field_140 = self->field_500;
    l0.field_144 = self->field_504;
    l0.field_145 = self->field_505;
    l0.field_148 = self->field_508;
    l0.field_14c = self->field_50c;
    l0.field_150 = self->field_510;
    l0.field_154 = self->field_514;
    l0.field_158 = self->field_518;
    l0.field_15c = self->field_51c;
    l0.field_160 = self->field_520;
    l0.field_161 = self->field_521;
    l0.field_164 = self->field_524;
    l0.field_168 = self->field_528;
    l0.field_16c = self->field_52c;
    *reinterpret_cast<Unk_Block<0x54>*>(l0.field_170) =
        *reinterpret_cast<Unk_Block<0x54>*>(self->field_530);
    void* p0 = self->field_1e0;
    u8 v0 = l0.field_1b;
    Unk_14d4080(p0, reinterpret_cast<u64>(&l0), l0.field_1a, v0);
    Unk_14d41f0(self->field_1e0, l0.field_38, l0.field_1b3 != 0);
    Unk_14d4380(self->field_1e0, l0.field_24);
    Unk_14d4410(self->field_1e0, static_cast<u64>(l0.field_177));
    Unk_14d44d0_set(static_cast<const Unk_14d44d0*>(self->field_1e0), l0.field_30);
    Unk_14d3f20_set(static_cast<const Unk_14d3f20*>(self->field_1e0), true);
    return 1;
}

// 0x71014c5580
void Unk_14c5580(void* a0, void* a1) {
    Unk_14c5580_Self* self = static_cast<Unk_14c5580_Self*>(a0);
    Unk_14c5580_Arg1_0** p1_ = static_cast<Unk_14c5580_Arg1_0**>(a1);
    Unk_b33760(static_cast<const Unk_b33500_Self*>(self->field_48),
               Unk_239a418_Ref<Unk_239a418>(self->field_58->vf2()),
               Unk_239a418_Ref<Unk_239a418>((*p1_)->vf2()));
}

// 0x71014c56c0
void Unk_14c56c0(void* a0, u8 a1, u8 a2, u8 a3) {
    Unk_14c56c0_Self* self = static_cast<Unk_14c56c0_Self*>(a0);
    void* p0 = self->field_58;
    Unk_14c56c0_Local48 l0;
    l0.field_0 = 0xb49a716fb65dbb9c;
    l0.field_8 = "face";
    l0.field_10 = 4;
    Unk_14c6690(p0, &l0, a1);
    Unk_14c56c0_Local60 l1;
    l1.field_0 = 0x3cf22a9518ac7bc;
    l1.field_8 = "mouth";
    l1.field_10 = 5;
    Unk_14c6690(p0, &l1, a2);
    Unk_14c56c0_Local78 l2;
    l2.field_0 = 0x15024c95d0a2772c;
    l2.field_8 = "eyebrow";
    l2.field_10 = 7;
    Unk_14c6690(p0, &l2, a3);
}

// 0x71014c57a0
void Unk_14c57a0(void* a0, u8 a1) {
    Unk_14c57a0_Self* self = static_cast<Unk_14c57a0_Self*>(a0);
    void* p0 = self->field_58;
    Unk_14c57a0_Local28 l0;
    l0.field_0 = 0x7cd4c296f5a19d76;
    l0.field_8 = "ap_cardpose_number";
    l0.field_10 = 0x12;
    Unk_14c6690(p0, &l0, a1);
}

// 0x71014c6910
void Unk_14c6910(void* a0) {
    Unk_14c6910_Self* self = static_cast<Unk_14c6910_Self*>(a0);
    void* r0 = operator new(0x10);
    new (r0) Unk_2443388;
    static_cast<Unk_c70_Result*>(r0)->field_8 = self->field_8;
}

// 0x71014ccbd0
bool Unk_14ccbd0(void* a0) {
    Unk_14ccbd0_Self* self = static_cast<Unk_14ccbd0_Self*>(a0);
    bool r0 = Unk_1308340(self->field_10);
    s32 v0 = r0 & Unk_1308340(self->field_18);
    s32 v1 = v0 & Unk_1308340(self->field_20);
    s32 v2 = v1 & Unk_1308340(self->field_28);
    s32 v3 = v2 & Unk_1308340(self->field_30);
    s32 v4 = v3 & Unk_1308340(self->field_38);
    s32 v5 = v4 & Unk_1308340(self->field_40);
    s32 v6 = v5 & Unk_1308340(self->field_48);
    s32 v7 = v6 & Unk_1308340(self->field_50);
    s32 v8 = v7 & Unk_1308340(self->field_58);
    return (v8 & Unk_1308340(self->field_60)) != 0;
}

// 0x71014d6620
u64 Unk_14d6620(void* a0, void* a1, bool a2) {
    Unk_14d6620_Self* self = static_cast<Unk_14d6620_Self*>(a0);
    u64 v0 = self->field_58;
    void* p0 = self->field_60;
    Unk_14d6620_Self_68_48* p3;
    if (a2 & 1) {
        Unk_14d6620_Local38 l0 = Unk_c47200(Unk_24ba738, 0, a1, 0, v0, 0);
        Unk_14d6620_Self_68* p1 = self->field_68;
        u64 v1;
        if (p1 != nullptr) {
            u64 r0 = reinterpret_cast<Unk_14d6620_Self_68_48*>(&p1->field_48)->vf3();
            self->field_68 = nullptr;
            v1 = r0;
        } else {
            v1 = 0;
        }
        Unk_14d6620_Self_68* p2 = l0.field_0;
        self->field_68 = p2;
        if (p2 == nullptr) {
            return v1;
        }
        reinterpret_cast<Unk_14d6620_Self_68_48*>(&p2->field_48)->vf2();
        if (self->field_70 != 0 || self->field_f0 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p2), p0, true);
        }
        Unk_5e26a0(reinterpret_cast<Unk_239a418*>(p2));
        p3 = reinterpret_cast<Unk_14d6620_Self_68_48*>(&p2->field_48);
    } else {
        Unk_14d6620_Local38 l1 = Unk_c47200(Unk_24ba738, 1, a1, 0, v0, 0);
        Unk_14d6620_Self_68* p4 = self->field_68;
        u64 v2;
        if (p4 != nullptr) {
            u64 r1 = reinterpret_cast<Unk_14d6620_Self_68_48*>(&p4->field_48)->vf3();
            self->field_68 = nullptr;
            v2 = r1;
        } else {
            v2 = 0;
        }
        Unk_14d6620_Self_68* p5 = l1.field_0;
        self->field_68 = p5;
        if (p5 == nullptr) {
            return v2;
        }
        reinterpret_cast<Unk_14d6620_Self_68_48*>(&p5->field_48)->vf2();
        if (self->field_70 != 0 || self->field_f0 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p5), p0, true);
            p3 = reinterpret_cast<Unk_14d6620_Self_68_48*>(&p5->field_48);
        } else {
            p3 = reinterpret_cast<Unk_14d6620_Self_68_48*>(&p5->field_48);
        }
    }
    return p3->vf3();
}

// 0x71014d8530
void Unk_14d8530(void* a0, void* a1, u64 a2, void* a3) {
    Unk_14d8530_Self* self = static_cast<Unk_14d8530_Self*>(a0);
    Unk_14d8530_Arg1_0** p1_ = static_cast<Unk_14d8530_Arg1_0**>(a1);
    void** p3_ = static_cast<void**>(a3);
    u64 l0;
    l0 = a2;
    if (a2 == 0xcbf29ce484222645) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    Unk_14d8530_Arg1_0_2e0* p0 = (*p1_)->field_2e0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14d8530_Arg1_0_2e0_48*>(&p0->field_48)->vf2();
    }
    Unk_1313580(p0, 0, *p3_);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14d8530_Arg1_0_2e0_48*>(&p0->field_48)->vf3();
    }
    Unk_14d8530_Arg1_0* p1 = *p1_;
    void* p2 = self->field_18;
    void* p3 = self->field_60;
    Unk_14d8530_Arg1_0_2e8* p4 = p1->field_2e8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14d8530_Arg1_0_2e8_48*>(&p4->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p2), static_cast<u64*>(p3),
               reinterpret_cast<Unk_239a418*>(p4));
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14d8530_Arg1_0_2e8_48*>(&p4->field_48)->vf3();
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(*p1_), reinterpret_cast<u64>(&l0), 0xa);
}

// 0x71014da810
void Unk_14da810(void* a0, void* a1, u32 a2, bool a3) {
    Unk_14da810_Self* self = static_cast<Unk_14da810_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    Unk_14da890(self, Unk_765dd0_call(static_cast<const Unk_765dd0*>(p0), static_cast<u8>(a2)));
    if (a3 & 1) {
        void* p1 = *p1_;
        u32 r0 = Unk_765b70(reinterpret_cast<u64>(p1), a2);
        void* p2 = self->field_150;
        Unk_14daf40(p2, r0, r0);
        return;
    }
    void* p3 = self->field_150;
    void* p4 = *p1_;
    Unk_14db370(p3, p4, a2);
}

// 0x71014db6e0
u32 Unk_14db6e0(void* a0) {
    Unk_14db6e0_Self* self = static_cast<Unk_14db6e0_Self*>(a0);
    if (self->field_70 != 0) {
        Unk_14db600(self);
    }
    s64 v0 = self->field_60;
    s64 v1 = self->field_68;
    s64 v2;
    if (v1 < 1) {
        v2 = v0;
    } else {
        s64 v3 = v0 - v1;
        if (v0 <= v1) {
            return 0;
        }
        v2 = v3;
    }
    if (v2 < 1) {
        return 0;
    }
    return static_cast<u64>(v2) / 1000000;
}
