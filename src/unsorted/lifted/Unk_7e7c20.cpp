// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_23acc98_Arg;
struct Unk_7dfde0_Args;
struct Unk_7e89c0;
struct Unk_8139c0;
struct Unk_84f130;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_7e7c20_Self_18;
struct Unk_23ace18;
struct Unk_7e0080;
struct Unk_7dfde0 {
    Unk_7dfde0(const Unk_7dfde0_Args&);
    u64 field_0;
    u64 field_8;
    void* field_10;
    Unk_7e7c20_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u8 _30[0x20];
    u64 field_50;
    u8 _58[0x18];
    u64 field_70;
    u8 _78[0x38];
    u64 field_b0;
    u8 _b8[0x18];
    u64 field_d0;
    u8 _d8[0x18];
    Unk_23ace18* field_f0;
    Unk_7e7c20_Self_18* field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u8 _118[0x18];
    Unk_7e0080* field_130;
    Unk_7e7c20_Self_18* field_138;
    u64 field_140;
    u64 field_148;
    void* field_150;
    Unk_7e7c20_Self_18* field_158;
    u64 field_160;
    u64 field_168;
    void* field_170;
    Unk_7e7c20_Self_18* field_178;
    u64 field_180;
    u64 field_188;
};
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_7dfde0, field_188, 0x188);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23ace18 {
    virtual void vf0();
    Unk_23ace18();
};
struct Unk_7e7c20_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_7e0080 {
    ~Unk_7e0080();
};
struct Unk_7e7c20_Localb0 {
    u64 field_0;
    u64 field_8;
    void* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    Unk_23ace18* field_40;
    void* field_48;
    void* field_50;
    Unk_7e0080* field_58;
};
PKMN_OFFSET_ASSERT(Unk_7e7c20_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7e7c20_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7e7c20_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7e7c20_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7e7c20_Localb0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7e7c20_Localb0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7e7c20_Localb0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_7e7c20_Localb0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_7e7c20_Localb0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_7e7c20_Localb0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_7e7c20_Localb0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_7e7c20_Localb0, field_58, 0x58);
struct Unk_7e7c20_Arg1 {
    Unk_7e7c20_Self_18* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_7e7c20_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7e7c20_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7e7c20_Arg1, field_10, 0x10);
extern "C" void* memset(void*, int, unsigned long);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_7e89c0_set(Unk_7e89c0*);
void Unk_84f130_set(Unk_84f130*, u64);
void Unk_8139c0_clearField0(Unk_8139c0*);
void Unk_7e8060(void*, void*);
void Unk_7e8170(void*, void*);
void Unk_7e8300(void*, void*);
void Unk_7e8420(void*, void*);
void Unk_7e8540(void*, void*);
void Unk_7e8670(void*, void*);
void Unk_81c630(Unk_7e0080*, Unk_239a418_Allocator*, const Unk_23acc98_Arg&);
void Unk_7e8790(void*, void*);
extern u32 Unk_2771620;

// 0x71007e7c20
Unk_7dfde0::Unk_7dfde0(const Unk_7dfde0_Args& a0) {
    field_0 = reinterpret_cast<Unk_7e7c20_Arg1*>(const_cast<Unk_7dfde0_Args*>(&a0))->field_8;
    field_8 = reinterpret_cast<Unk_7e7c20_Arg1*>(const_cast<Unk_7dfde0_Args*>(&a0))->field_10;
    memset(&field_10, 0, 0x180);
    Unk_7e7c20_Self_18* p0 =
        reinterpret_cast<Unk_7e7c20_Arg1*>(const_cast<Unk_7dfde0_Args*>(&a0))->field_0;
    void* r0 = p0->vf2(8, 4);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
    ++r1->field_80;
    Unk_7e89c0_set(static_cast<Unk_7e89c0*>(r0));
    --r1->field_80;
    void* p1 = field_170;
    field_170 = r0;
    if (p1 != nullptr) {
        field_178->vf3(p1, field_180, field_188);
    }
    field_178 = p0;
    field_180 = 8;
    field_188 = 4;
    Unk_7e7c20_Self_18* p2 =
        reinterpret_cast<Unk_7e7c20_Arg1*>(const_cast<Unk_7dfde0_Args*>(&a0))->field_0;
    void* r2 = p2->vf2(0x10, 8);
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r3->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v1] = reinterpret_cast<u64>(p2);
    ++r3->field_80;
    Unk_84f130_set(static_cast<Unk_84f130*>(r2),
                   reinterpret_cast<Unk_7e7c20_Arg1*>(const_cast<Unk_7dfde0_Args*>(&a0))->field_8);
    --r3->field_80;
    void* p3 = field_150;
    field_150 = r2;
    if (p3 != nullptr) {
        field_158->vf3(p3, field_160, field_168);
    }
    field_158 = p2;
    field_160 = 0x10;
    field_168 = 8;
    Unk_7e7c20_Self_18* p4 =
        reinterpret_cast<Unk_7e7c20_Arg1*>(const_cast<Unk_7dfde0_Args*>(&a0))->field_0;
    void* r4 = p4->vf2(0x2718, 4);
    Unk_17e9010_Result* r5 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2 = r5->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r5)[v2] = reinterpret_cast<u64>(p4);
    ++r5->field_80;
    Unk_8139c0_clearField0(static_cast<Unk_8139c0*>(r4));
    --r5->field_80;
    void* p5 = field_10;
    field_10 = r4;
    if (p5 != nullptr) {
        field_18->vf3(p5, field_20, field_28);
    }
    field_18 = p4;
    field_20 = 0x2718;
    field_28 = 4;
    Unk_7e7c20_Self_18* p6 =
        reinterpret_cast<Unk_7e7c20_Arg1*>(const_cast<Unk_7dfde0_Args*>(&a0))->field_0;
    Unk_23ace18* r6 = static_cast<Unk_23ace18*>(p6->vf2(0xb50, 8));
    Unk_17e9010_Result* r7 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3 = r7->field_80;
    if (v3 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r7)[v3] = reinterpret_cast<u64>(p6);
    ++r7->field_80;
    new (r6) Unk_23ace18();
    --r7->field_80;
    Unk_23ace18* p7 = field_f0;
    field_f0 = r6;
    Unk_7e7c20_Self_18** p8;
    u64* p9;
    u64* p10;
    if (p7 != nullptr) {
        p7->vf0();
        field_f8->vf3(p7, field_100, field_108);
        p8 = &field_f8;
        p9 = &field_100;
        p10 = &field_108;
    } else {
        p8 = &field_f8;
        p9 = &field_100;
        p10 = &field_108;
    }
    *p8 = p6;
    *p9 = 0xb50;
    *p10 = 8;
    Unk_7e7c20_Self_18* p11 =
        reinterpret_cast<Unk_7e7c20_Arg1*>(const_cast<Unk_7dfde0_Args*>(&a0))->field_0;
    Unk_7e0080* r8 = static_cast<Unk_7e0080*>(p11->vf2(0x1de0, 8));
    Unk_17e9010_Result* r9 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v4 = r9->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r9)[v4] = reinterpret_cast<u64>(p11);
    ++r9->field_80;
    memset(r8, 0, 0x1de0);
    --r9->field_80;
    Unk_7e0080* p12 = field_130;
    field_130 = r8;
    if (p12 != nullptr) {
        p12->~Unk_7e0080();
        field_138->vf3(p12, field_140, field_148);
    }
    field_138 = p11;
    field_140 = 0x1de0;
    field_148 = 8;
    Unk_7e8060(this,
               reinterpret_cast<Unk_7e7c20_Arg1*>(const_cast<Unk_7dfde0_Args*>(&a0))->field_0);
    Unk_7e8170(this,
               reinterpret_cast<Unk_7e7c20_Arg1*>(const_cast<Unk_7dfde0_Args*>(&a0))->field_0);
    Unk_7e8300(this,
               reinterpret_cast<Unk_7e7c20_Arg1*>(const_cast<Unk_7dfde0_Args*>(&a0))->field_0);
    Unk_7e8420(this,
               reinterpret_cast<Unk_7e7c20_Arg1*>(const_cast<Unk_7dfde0_Args*>(&a0))->field_0);
    Unk_7e8540(this,
               reinterpret_cast<Unk_7e7c20_Arg1*>(const_cast<Unk_7dfde0_Args*>(&a0))->field_0);
    Unk_7e8670(this,
               reinterpret_cast<Unk_7e7c20_Arg1*>(const_cast<Unk_7dfde0_Args*>(&a0))->field_0);
    u64 v5 = field_0;
    Unk_7e7c20_Self_18* p13 =
        reinterpret_cast<Unk_7e7c20_Arg1*>(const_cast<Unk_7dfde0_Args*>(&a0))->field_0;
    Unk_7e7c20_Localb0 l0;
    l0.field_0 = v5;
    l0.field_8 = field_8;
    l0.field_10 = field_10;
    l0.field_18 = field_50;
    l0.field_20 = field_70;
    l0.field_28 = field_b0;
    l0.field_30 = field_d0;
    l0.field_38 = field_110;
    l0.field_40 = field_f0;
    l0.field_48 = field_150;
    void* p14 = field_170;
    Unk_7e0080* p15 = field_130;
    l0.field_50 = p14;
    l0.field_58 = p15;
    Unk_81c630(p15, reinterpret_cast<Unk_239a418_Allocator*>(p13),
               *reinterpret_cast<Unk_23acc98_Arg*>(&l0));
    Unk_7e8790(this,
               reinterpret_cast<Unk_7e7c20_Arg1*>(const_cast<Unk_7dfde0_Args*>(&a0))->field_0);
}
