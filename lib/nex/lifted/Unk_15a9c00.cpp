// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <map>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct String; } }
namespace std { inline namespace __1 { template <bool> struct __vector_base_common; } }
struct Unk_15a9c00_Self_10;
struct Unk_244dc48 {
    virtual ~Unk_244dc48();
    Unk_244dc48(void*);
    u8 field_8;
    u8 _9[0x7];
    Unk_15a9c00_Self_10* field_10;
    Unk_15a9c00_Self_10* field_18;
    void* field_20;
    u8 field_28[0x8];
    bool field_30;
    u8 _31[0xf];
    void* field_40;
    u64 field_48;
    u8 field_50[0x8];
    bool field_58;
    u8 _59[0xf];
    void* field_68;
    u64 field_70;
    u8 field_78[0x8];
    bool field_80;
    u8 _81[0xf];
    void* field_90;
    u64 field_98;
    u8 field_a0[0x8];
    bool field_a8;
    u8 _a9[0xf];
    void* field_b8;
    u64 field_c0;
    u8 field_c8;
    u8 field_c9;
    u8 field_ca;
    u8 _cb[0x1];
    u32 field_cc;
    u16 field_d0;
    u8 _d2[0xe];
    u8 field_e0;
    u8 _e1[0x7];
    void* field_e8;
    u64 field_f0;
    u64 field_f8;
    u8 field_100;
    u8 field_101;
    u8 _102[0x2];
    u32 field_104;
    u8 field_108[0x8];
    bool field_110;
    u8 _111[0xf];
    void* field_120;
    u64 field_128;
    u8 _130[0x8];
    u8 field_138;
    u8 _139[0x3];
    u32 field_13c;
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_244dc48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_c9, 0xc9);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_ca, 0xca);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_101, 0x101);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_140, 0x140);
template <> struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
};
struct Unk_15a9c00_Self_10 {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0xf];
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_15a9c00_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15a9c00_Self_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15a9c00_Self_10, field_20, 0x20);
struct Unk_15a9c00_Arg1_e8 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1_e8, field_20, 0x20);
struct Unk_15a9c00_Arg1_10;
struct Unk_15a9c00_Arg1 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    Unk_15a9c00_Arg1_10* field_10;
    Unk_15a9c00_Arg1_10* field_18;
    u8 _20[0x20];
    void* field_40;
    u8 _48[0x20];
    void* field_68;
    u8 _70[0x20];
    void* field_90;
    u8 _98[0x20];
    void* field_b8;
    u8 _c0[0x8];
    u8 field_c8;
    u8 field_c9;
    u8 field_ca;
    u8 _cb[0x1];
    u32 field_cc;
    u16 field_d0;
    u8 _d2[0xe];
    u8 field_e0;
    u8 _e1[0x7];
    Unk_15a9c00_Arg1_e8* field_e8;
    u8 field_f0[0x10];
    u8 field_100;
    u8 field_101;
    u8 _102[0x2];
    u32 field_104;
    u8 _108[0x18];
    void* field_120;
    u8 _128[0x10];
    u8 field_138;
    u8 _139[0x3];
    u32 field_13c;
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1, field_c9, 0xc9);
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1, field_ca, 0xca);
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1, field_101, 0x101);
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1, field_140, 0x140);
struct Unk_15a9c00_Arg1_10 {
    u64 _0[0x3];
    void* field_18;
    u8 _20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15a9c00_Arg1_10, field_18, 0x18);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_244dc68 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc68() {}
};
struct Unk_2410b88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_2410b88() {}
};
struct Unk_244dcc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dcc8() {}
};
Unk_15a9c00_Self_10* Unk_15b9340(u64);
void Unk_15bc1e0(nn::nex::String*, const char*, u64);
void Unk_10ff050(void*, void*, void*, void*);

// 0x71015a9c00
Unk_244dc48::Unk_244dc48(void* a0) {
    Unk_15a9c00_Arg1* p1_ = static_cast<Unk_15a9c00_Arg1*>(a0);
    u8 v0 = p1_->field_8;
    std::__1::__vector_base_common<true>* p0 = reinterpret_cast<std::__1::__vector_base_common<true>*>(&field_10);
    field_8 = v0;
    field_10 = nullptr;
    field_18 = nullptr;
    field_20 = nullptr;
    Unk_15a9c00_Arg1_10* p1 = p1_->field_10;
    Unk_15a9c00_Arg1_10* p2 = p1_->field_18;
    u64 v1 = reinterpret_cast<u64>(p2) - reinterpret_cast<u64>(p1);
    if (p2 != p1) {
        u64 v2 = (static_cast<s64>(v1) >> 3) * 0xcccccccccccccccd;
        if (v2 >= 0x666666666666667) {
            p0->__throw_length_error();
        }
        Unk_15a9c00_Self_10* r0 = Unk_15b9340(v1);
        field_18 = r0;
        field_20 = r0 + v2;
        field_10 = r0;
        Unk_15a9c00_Arg1_10* p3 = p1_->field_10;
        Unk_15a9c00_Arg1_10* p4 = p1_->field_18;
        if (p3 != p4) {
            Unk_15a9c00_Self_10* p5 = r0;
            Unk_15a9c00_Arg1_10* p6 = p3;
            do {
                new (p5) Unk_23a2630;
                p5->field_8 = false;
                p5->field_18 = &p5->field_8;
                p5->field_20 = 0x10;
                Unk_15bc1e0(reinterpret_cast<nn::nex::String*>(p5), static_cast<const char*>(p6->field_18), static_cast<u64>(-1));
                Unk_15a9c00_Self_10* p7 = field_18;
                Unk_15a9c00_Arg1_10* p8 = p6 + 1;
                field_18 = p7 + 1;
                p5 = p7 + 1;
                p6 = p8;
            } while (p4 != p6);
        }
    }
    new (reinterpret_cast<u8*>(this) + 0x28) Unk_23a2630;
    void* p9 = field_28;
    field_30 = false;
    field_40 = &field_30;
    field_48 = 0x10;
    Unk_15bc1e0(static_cast<nn::nex::String*>(p9), static_cast<const char*>(p1_->field_40), static_cast<u64>(-1));
    void* p10 = field_50;
    new (reinterpret_cast<u8*>(this) + 0x50) Unk_23a2630;
    field_58 = false;
    field_68 = &field_58;
    field_70 = 0x10;
    Unk_15bc1e0(static_cast<nn::nex::String*>(p10), static_cast<const char*>(p1_->field_68), static_cast<u64>(-1));
    void* p11 = field_78;
    new (reinterpret_cast<u8*>(this) + 0x78) Unk_23a2630;
    field_80 = false;
    field_90 = &field_80;
    field_98 = 0x10;
    Unk_15bc1e0(static_cast<nn::nex::String*>(p11), static_cast<const char*>(p1_->field_90), static_cast<u64>(-1));
    void* p12 = field_a0;
    new (reinterpret_cast<u8*>(this) + 0xa0) Unk_23a2630;
    field_a8 = false;
    field_b8 = &field_a8;
    field_c0 = 0x10;
    Unk_15bc1e0(static_cast<nn::nex::String*>(p12), static_cast<const char*>(p1_->field_b8), static_cast<u64>(-1));
    field_c8 = p1_->field_c8;
    field_c9 = p1_->field_c9;
    field_ca = p1_->field_ca;
    field_cc = p1_->field_cc;
    field_d0 = p1_->field_d0;
    new (reinterpret_cast<u8*>(this) + 0xd8) Unk_244dcc8;
    u8 v3 = p1_->field_e0;
    field_f0 = 0;
    field_f8 = 0;
    field_e0 = v3;
    field_e8 = &field_f0;
    Unk_15a9c00_Arg1_e8* p13 = p1_->field_e8;
    Unk_15a9c00_Arg1_e8* p14 = p13;
    while (p14 != reinterpret_cast<Unk_15a9c00_Arg1_e8*>(p1_->field_f0)) {
        Unk_10ff050(&field_e8, &field_f0, p14->field_20, p14->field_20);
        Unk_15a9c00_Arg1_e8* p15 = reinterpret_cast<Unk_15a9c00_Arg1_e8*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p14)));
        Unk_15a9c00_Arg1_e8* p16 = p15;
        p14 = p16;
    }
    new (reinterpret_cast<u8*>(this) + 0xd8) Unk_244dc68;
    field_100 = p1_->field_100;
    field_101 = p1_->field_101;
    field_104 = p1_->field_104;
    new (reinterpret_cast<u8*>(this) + 0x108) Unk_23a2630;
    field_110 = false;
    void* p17 = field_108;
    field_120 = &field_110;
    field_128 = 0x10;
    Unk_15bc1e0(static_cast<nn::nex::String*>(p17), static_cast<const char*>(p1_->field_120), static_cast<u64>(-1));
    field_138 = p1_->field_138;
    field_13c = p1_->field_13c;
    u32 v4 = p1_->field_140;
    field_140 = v4;
    new (reinterpret_cast<u8*>(this) + 0x130) Unk_2410b88;
}
