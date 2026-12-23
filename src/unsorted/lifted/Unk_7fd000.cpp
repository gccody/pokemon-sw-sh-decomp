// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_23ac8d8_Args;
struct Unk_7c2d80_Main;
struct Unk_7fe1d0;
struct Unk_7fe830;
struct Unk_7ff5e0;
struct Unk_800720;
struct Unk_8025f0;
struct Unk_802dd0_Self;
struct Unk_803a10;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <class A>
struct Unk_Deleter {
    Unk_Deleter& operator=(const Unk_Deleter& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }

    A field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_7ec0f0;
struct Unk_7fd000_Self_10;
struct Unk_23ac9b8;
struct Unk_23ac978;
struct Unk_23ac7e8;
struct Unk_23ac958;
struct Unk_23ac9f8;
struct Unk_7fd000_Self_188;
struct Unk_23ac8f8;
struct Unk_23ac938;
struct Unk_23ac918;
struct Unk_23ac8d8 {
    virtual ~Unk_23ac8d8();
    Unk_23ac8d8(const Unk_23ac8d8_Args&);
    Unk_7ec0f0* field_8;
    Unk_7fd000_Self_10* field_10;
    u64 field_18;
    u64 field_20;
    void* field_28;
    Unk_7fd000_Self_10* field_30;
    u64 field_38;
    u64 field_40;
    Unk_23ac9b8* field_48;
    Unk_7fd000_Self_10* field_50;
    u64 field_58;
    u64 field_60;
    Unk_23ac978* field_68;
    Unk_7fd000_Self_10* field_70;
    u64 field_78;
    u64 field_80;
    Unk_23ac7e8* field_88;
    Unk_7fd000_Self_10* field_90;
    u64 field_98;
    u64 field_a0;
    void* field_a8;
    Unk_Deleter<Unk_7fd000_Self_10*> field_b0;
    u64 field_c8;
    Unk_Deleter<Unk_7fd000_Self_10*> field_d0;
    u64 field_e8;
    Unk_Deleter<Unk_7fd000_Self_10*> field_f0;
    void* field_108;
    Unk_Deleter<Unk_7fd000_Self_10*> field_110;
    Unk_23ac958* field_128;
    Unk_7fd000_Self_10* field_130;
    u64 field_138;
    u64 field_140;
    Unk_23ac9f8* field_148;
    Unk_7fd000_Self_10* field_150;
    u64 field_158;
    u64 field_160;
    void* field_168;
    Unk_Deleter<Unk_7fd000_Self_10*> field_170;
    Unk_7fd000_Self_188* field_188;
    Unk_7fd000_Self_10* field_190;
    u64 field_198;
    u64 field_1a0;
    void* field_1a8;
    Unk_Deleter<Unk_7fd000_Self_10*> field_1b0;
    void* field_1c8;
    Unk_Deleter<Unk_7fd000_Self_10*> field_1d0;
    void* field_1e8;
    Unk_Deleter<Unk_7fd000_Self_10*> field_1f0;
    void* field_208;
    Unk_Deleter<Unk_7fd000_Self_10*> field_210;
    void* field_228;
    Unk_Deleter<Unk_7fd000_Self_10*> field_230;
    void* field_248;
    Unk_Deleter<Unk_7fd000_Self_10*> field_250;
    Unk_23ac8f8* field_268;
    Unk_7fd000_Self_10* field_270;
    u64 field_278;
    u64 field_280;
    Unk_23ac938* field_288;
    Unk_7fd000_Self_10* field_290;
    u64 field_298;
    u64 field_2a0;
    Unk_23ac918* field_2a8;
    Unk_7fd000_Self_10* field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    void* field_2c8;
    Unk_Deleter<Unk_7fd000_Self_10*> field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_23ac8d8, field_2d0, 0x2d0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_7ec0f0 {
    Unk_7ec0f0(Unk_239a418_Allocator*, u64, void*);
};
struct Unk_23ac9b8 {
    virtual void vf0();
    Unk_23ac9b8(Unk_239a418_Allocator*);
};
struct Unk_23ac978 {
    virtual void vf0();
    Unk_23ac978(Unk_239a418_Allocator*);
};
struct Unk_23ac7e8 {
    virtual void vf0();
    Unk_23ac7e8(void*);
};
struct Unk_23ac958 {
    virtual void vf0();
    Unk_23ac958();
};
struct Unk_23ac9f8 {
    virtual void vf0();
    Unk_23ac9f8();
};
struct Unk_7fd000_Self_188_10;
struct Unk_7fd000_Self_188_30;
struct Unk_7fd000_Self_188 {
    u64 _0[0x1];
    u64 field_8;
    Unk_7fd000_Self_188_10* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    Unk_7fd000_Self_188_30* field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_7fd000_Self_188, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7fd000_Self_188, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7fd000_Self_188, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7fd000_Self_188, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7fd000_Self_188, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7fd000_Self_188, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_7fd000_Self_188, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_7fd000_Self_188, field_40, 0x40);
struct Unk_7fd000_Self_188_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_7fd000_Self_188_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_23ac8f8 {
    Unk_23ac8f8(u64);
    ~Unk_23ac8f8();
};
struct Unk_23ac938 {
    virtual void vf0();
    Unk_23ac938();
};
struct Unk_23ac918 {
    virtual void vf0();
    Unk_23ac918();
};
struct Unk_7fd000_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_7fd000_Arg1 {
    Unk_7fd000_Self_10* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_7fd000_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7fd000_Arg1, field_8, 0x8);
extern "C" void* memset(void*, int, unsigned long);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_7ff8c0_call(void*);
void Unk_7ffa70(void*);
struct Unk_7ec260_Self;
void Unk_7ec260(Unk_7ec260_Self*);
void Unk_802dd0(Unk_802dd0_Self*);
void Unk_7fe830_set(Unk_7fe830*);
void Unk_803a10_set(Unk_803a10*);
void Unk_800720_call(Unk_800720*, void*, u64, u64);
void Unk_8017f0(void*);
void Unk_8025f0_set(Unk_8025f0*);
void Unk_7ff5e0_set(Unk_7ff5e0*);
void Unk_7ff600(void*);
void Unk_7fdf80(Unk_7fe1d0*, Unk_7c2d80_Main*);
extern u32 Unk_2771620;

// 0x71007fd000
Unk_23ac8d8::Unk_23ac8d8(const Unk_23ac8d8_Args& a0) {
    memset(&field_8, 0, 0x308);
    Unk_7fd000_Self_10* p0 =
        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0;
    void* r0 = p0->vf2(0x1c0, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
    ++r1->field_80;
    Unk_7ff8c0_call(r0);
    --r1->field_80;
    void* p1 = field_28;
    field_28 = r0;
    Unk_7fd000_Self_10** p2;
    u64* p3;
    u64* p4;
    if (p1 != nullptr) {
        Unk_7ffa70(p1);
        field_30->vf3(p1, field_38, field_40);
        p2 = &field_30;
        p3 = &field_38;
        p4 = &field_40;
    } else {
        p2 = &field_30;
        p3 = &field_38;
        p4 = &field_40;
    }
    void* p5 = field_28;
    *p2 = p0;
    *p3 = 0x1c0;
    *p4 = 8;
    Unk_7fd000_Self_10* p6 =
        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0;
    void* r2 = p6->vf2(0x300, 8);
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r3->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v1] = reinterpret_cast<u64>(p6);
    ++r3->field_80;
    Unk_7ec0f0* r4 = new (r2) Unk_7ec0f0(
        reinterpret_cast<Unk_239a418_Allocator*>(
            reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0),
        reinterpret_cast<u64>(
            reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_8),
        p5);
    --r3->field_80;
    Unk_7ec0f0* p7 = field_8;
    field_8 = r4;
    Unk_7fd000_Self_10** p8;
    u64* p9;
    u64* p10;
    if (p7 != nullptr) {
        Unk_7ec260(reinterpret_cast<Unk_7ec260_Self*>(p7));
        field_10->vf3(p7, field_18, field_20);
        p8 = &field_10;
        p9 = &field_18;
        p10 = &field_20;
    } else {
        p8 = &field_10;
        p9 = &field_18;
        p10 = &field_20;
    }
    *p8 = p6;
    *p9 = 0x300;
    *p10 = 8;
    Unk_7fd000_Self_10* p11 =
        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0;
    void* r5 = p11->vf2(0x588, 8);
    Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2 = r6->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r6)[v2] = reinterpret_cast<u64>(p11);
    ++r6->field_80;
    Unk_23ac9b8* r7 = new (r5) Unk_23ac9b8(reinterpret_cast<Unk_239a418_Allocator*>(
        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0));
    --r6->field_80;
    Unk_23ac9b8* p12 = field_48;
    field_48 = r7;
    Unk_7fd000_Self_10** p13;
    u64* p14;
    u64* p15;
    if (p12 != nullptr) {
        p12->vf0();
        field_50->vf3(p12, field_58, field_60);
        p13 = &field_50;
        p14 = &field_58;
        p15 = &field_60;
    } else {
        p13 = &field_50;
        p14 = &field_58;
        p15 = &field_60;
    }
    *p13 = p11;
    *p14 = 0x588;
    *p15 = 8;
    Unk_7fd000_Self_10* p16 =
        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0;
    void* r8 = p16->vf2(0x3c8, 8);
    Unk_17e9010_Result* r9 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3 = r9->field_80;
    if (v3 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r9)[v3] = reinterpret_cast<u64>(p16);
    ++r9->field_80;
    Unk_23ac978* r10 = new (r8) Unk_23ac978(reinterpret_cast<Unk_239a418_Allocator*>(
        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0));
    --r9->field_80;
    Unk_23ac978* p17 = field_68;
    field_68 = r10;
    Unk_7fd000_Self_10** p18;
    u64* p19;
    u64* p20;
    if (p17 != nullptr) {
        p17->vf0();
        field_70->vf3(p17, field_78, field_80);
        p18 = &field_70;
        p19 = &field_78;
        p20 = &field_80;
    } else {
        p18 = &field_70;
        p19 = &field_78;
        p20 = &field_80;
    }
    *p18 = p16;
    *p19 = 0x3c8;
    *p20 = 8;
    Unk_7fd000_Self_10* p21 =
        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0;
    void* r11 = p21->vf2(0x1598, 8);
    Unk_17e9010_Result* r12 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v4 = r12->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r12)[v4] = reinterpret_cast<u64>(p21);
    ++r12->field_80;
    Unk_23ac7e8* r13 = new (r11) Unk_23ac7e8(
        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0);
    --r12->field_80;
    Unk_23ac7e8* p22 = field_88;
    field_88 = r13;
    Unk_7fd000_Self_10** p23;
    u64* p24;
    u64* p25;
    if (p22 != nullptr) {
        p22->vf0();
        field_90->vf3(p22, field_98, field_a0);
        p23 = &field_90;
        p24 = &field_98;
        p25 = &field_a0;
    } else {
        p23 = &field_90;
        p24 = &field_98;
        p25 = &field_a0;
    }
    *p23 = p21;
    *p24 = 0x1598;
    *p25 = 8;
    Unk_7fd000_Self_10* p26 =
        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0;
    void* r14 = p26->vf2(0x40, 8);
    Unk_17e9010_Result* r15 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v5 = r15->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r15)[v5] = reinterpret_cast<u64>(p26);
    ++r15->field_80;
    Unk_802dd0(static_cast<Unk_802dd0_Self*>(r14));
    --r15->field_80;
    void* p27 = field_a8;
    field_a8 = r14;
    if (p27 != nullptr) {
        field_b0.field_0->vf3(p27, field_b0.field_8, field_b0.field_10);
    }
    field_b0 = Unk_Deleter<Unk_7fd000_Self_10*>{p26, 0x40, 8};
    Unk_7fd000_Self_10* p28 =
        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0;
    u64 r16 = reinterpret_cast<u64>(p28->vf2(0x14f, 1));
    Unk_17e9010_Result* r17 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v6 = r17->field_80;
    if (v6 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r17)[v6] = reinterpret_cast<u64>(p28);
    u64 v7 = field_c8;
    field_c8 = r16;
    if (v7 != 0) {
        field_d0.field_0->vf3(reinterpret_cast<void*>(v7), field_d0.field_8, field_d0.field_10);
    }
    field_d0 = Unk_Deleter<Unk_7fd000_Self_10*>{p28, 0x14f, 1};
    Unk_7fd000_Self_10* p29 =
        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0;
    u64 r18 = reinterpret_cast<u64>(p29->vf2(0x12c4, 4));
    Unk_17e9010_Result* r19 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v8 = r19->field_80;
    if (v8 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r19)[v8] = reinterpret_cast<u64>(p29);
    u64 v9 = field_e8;
    field_e8 = r18;
    if (v9 != 0) {
        field_f0.field_0->vf3(reinterpret_cast<void*>(v9), field_f0.field_8, field_f0.field_10);
    }
    field_f0 = Unk_Deleter<Unk_7fd000_Self_10*>{p29, 0x12c4, 4};
    Unk_7fd000_Self_10* p30 =
        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0;
    void* r20 = p30->vf2(0xc, 2);
    Unk_17e9010_Result* r21 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v10 = r21->field_80;
    if (v10 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r21)[v10] = reinterpret_cast<u64>(p30);
    ++r21->field_80;
    Unk_7fe830_set(static_cast<Unk_7fe830*>(r20));
    --r21->field_80;
    void* p31 = field_108;
    field_108 = r20;
    if (p31 != nullptr) {
        field_110.field_0->vf3(p31, field_110.field_8, field_110.field_10);
    }
    field_110 = Unk_Deleter<Unk_7fd000_Self_10*>{p30, 0xc, 2};
    Unk_7fd000_Self_10* p32 =
        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0;
    void* r22 = p32->vf2(0xf8, 8);
    Unk_17e9010_Result* r23 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v11 = r23->field_80;
    if (v11 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r23)[v11] = reinterpret_cast<u64>(p32);
    ++r23->field_80;
    Unk_23ac958* r24 = new (r22) Unk_23ac958();
    --r23->field_80;
    Unk_23ac958* p33 = field_128;
    field_128 = r24;
    Unk_7fd000_Self_10** p34;
    u64* p35;
    u64* p36;
    if (p33 != nullptr) {
        p33->vf0();
        field_130->vf3(p33, field_138, field_140);
        p34 = &field_130;
        p35 = &field_138;
        p36 = &field_140;
    } else {
        p34 = &field_130;
        p35 = &field_138;
        p36 = &field_140;
    }
    *p34 = p32;
    *p35 = 0xf8;
    *p36 = 8;
    Unk_7fd000_Self_10* p37 =
        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0;
    void* r25 = p37->vf2(0x10, 8);
    Unk_17e9010_Result* r26 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v12 = r26->field_80;
    if (v12 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r26)[v12] = reinterpret_cast<u64>(p37);
    ++r26->field_80;
    Unk_23ac9f8* r27 = new (r25) Unk_23ac9f8();
    --r26->field_80;
    Unk_23ac9f8* p38 = field_148;
    field_148 = r27;
    Unk_7fd000_Self_10** p39;
    u64* p40;
    u64* p41;
    if (p38 != nullptr) {
        p38->vf0();
        field_150->vf3(p38, field_158, field_160);
        p39 = &field_150;
        p40 = &field_158;
        p41 = &field_160;
    } else {
        p39 = &field_150;
        p40 = &field_158;
        p41 = &field_160;
    }
    *p39 = p37;
    *p40 = 0x10;
    *p41 = 8;
    Unk_7fd000_Self_10* p42 =
        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0;
    void* r28 = p42->vf2(0xa, 2);
    Unk_17e9010_Result* r29 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v13 = r29->field_80;
    if (v13 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r29)[v13] = reinterpret_cast<u64>(p42);
    ++r29->field_80;
    Unk_803a10_set(static_cast<Unk_803a10*>(r28));
    --r29->field_80;
    void* p43 = field_168;
    field_168 = r28;
    if (p43 != nullptr) {
        field_170.field_0->vf3(p43, field_170.field_8, field_170.field_10);
    }
    field_170 = Unk_Deleter<Unk_7fd000_Self_10*>{p42, 0xa, 2};
    Unk_7fd000_Self_10* p44 =
        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0;
    Unk_7fd000_Self_188* r30 = static_cast<Unk_7fd000_Self_188*>(p44->vf2(0x48, 8));
    Unk_17e9010_Result* r31 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v14 = r31->field_80;
    if (v14 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r31)[v14] = reinterpret_cast<u64>(p44);
    ++r31->field_80;
    Unk_800720_call(
        reinterpret_cast<Unk_800720*>(r30),
        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0,
        reinterpret_cast<u64>(
            reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_8),
        reinterpret_cast<u64>(this));
    --r31->field_80;
    Unk_7fd000_Self_188* p45 = field_188;
    field_188 = r30;
    Unk_7fd000_Self_10** p46;
    u64* p47;
    u64* p48;
    if (p45 != nullptr) {
        u64 v15 = p45->field_28;
        p45->field_28 = 0;
        if (v15 != 0) {
            p45->field_30->vf3(v15, p45->field_38, p45->field_40);
        }
        u64 v16 = p45->field_8;
        p45->field_8 = 0;
        if (v16 != 0) {
            p45->field_10->vf3(v16, p45->field_18, p45->field_20);
        }
        field_190->vf3(p45, field_198, field_1a0);
        p46 = &field_190;
        p47 = &field_198;
        p48 = &field_1a0;
    } else {
        p46 = &field_190;
        p47 = &field_198;
        p48 = &field_1a0;
    }
    *p46 = p44;
    *p47 = 0x48;
    *p48 = 8;
    Unk_7fd000_Self_10* p49 =
        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0;
    void* r32 = p49->vf2(0xe, 2);
    Unk_17e9010_Result* r33 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v17 = r33->field_80;
    if (v17 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r33)[v17] = reinterpret_cast<u64>(p49);
    ++r33->field_80;
    Unk_8017f0(r32);
    --r33->field_80;
    void* p50 = field_248;
    field_248 = r32;
    if (p50 != nullptr) {
        field_250.field_0->vf3(p50, field_250.field_8, field_250.field_10);
    }
    field_250 = Unk_Deleter<Unk_7fd000_Self_10*>{p49, 0xe, 2};
    Unk_7fd000_Self_10* p51 =
        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0;
    void* r34 = p51->vf2(static_cast<u64>(1), static_cast<u64>(1));
    Unk_17e9010_Result* r35 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v18 = r35->field_80;
    if (v18 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r35)[v18] = reinterpret_cast<u64>(p51);
    ++r35->field_80;
    Unk_8025f0_set(static_cast<Unk_8025f0*>(r34));
    --r35->field_80;
    void* p52 = field_1a8;
    field_1a8 = r34;
    if (p52 != nullptr) {
        field_1b0.field_0->vf3(p52, field_1b0.field_8, field_1b0.field_10);
    }
    field_1b0 = Unk_Deleter<Unk_7fd000_Self_10*>{p51, 1, 1};
    Unk_7fd000_Self_10* p53 =
        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0;
    void* r36 = p53->vf2(static_cast<u64>(1), static_cast<u64>(1));
    Unk_17e9010_Result* r37 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v19 = r37->field_80;
    if (v19 <= 0xf) {
        reinterpret_cast<u64*>(r37)[v19] = reinterpret_cast<u64>(p53);
        ++r37->field_80;
        Unk_8025f0_set(static_cast<Unk_8025f0*>(r36));
        --r37->field_80;
        void* p54 = field_1c8;
        field_1c8 = r36;
        if (p54 != nullptr) {
            field_1d0.field_0->vf3(p54, field_1d0.field_8, field_1d0.field_10);
        }
        field_1d0 = Unk_Deleter<Unk_7fd000_Self_10*>{p53, 1, 1};
        Unk_7fd000_Self_10* p55 =
            reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0;
        void* r38 = p55->vf2(static_cast<u64>(1), static_cast<u64>(1));
        Unk_17e9010_Result* r39 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v20 = r39->field_80;
        if (v20 <= 0xf) {
            reinterpret_cast<u64*>(r39)[v20] = reinterpret_cast<u64>(p55);
            ++r39->field_80;
            Unk_8025f0_set(static_cast<Unk_8025f0*>(r38));
            --r39->field_80;
            void* p56 = field_1e8;
            field_1e8 = r38;
            if (p56 != nullptr) {
                field_1f0.field_0->vf3(p56, field_1f0.field_8, field_1f0.field_10);
            }
            field_1f0 = Unk_Deleter<Unk_7fd000_Self_10*>{p55, 1, 1};
            Unk_7fd000_Self_10* p57 =
                reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0;
            void* r40 = p57->vf2(static_cast<u64>(1), static_cast<u64>(1));
            Unk_17e9010_Result* r41 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            u64 v21 = r41->field_80;
            if (v21 <= 0xf) {
                reinterpret_cast<u64*>(r41)[v21] = reinterpret_cast<u64>(p57);
                ++r41->field_80;
                Unk_8025f0_set(static_cast<Unk_8025f0*>(r40));
                --r41->field_80;
                void* p58 = field_208;
                field_208 = r40;
                if (p58 != nullptr) {
                    field_210.field_0->vf3(p58, field_210.field_8, field_210.field_10);
                }
                field_210 = Unk_Deleter<Unk_7fd000_Self_10*>{p57, 1, 1};
                Unk_7fd000_Self_10* p59 =
                    reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))->field_0;
                void* r42 = p59->vf2(static_cast<u64>(1), static_cast<u64>(1));
                Unk_17e9010_Result* r43 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
                u64 v22 = r43->field_80;
                if (v22 <= 0xf) {
                    reinterpret_cast<u64*>(r43)[v22] = reinterpret_cast<u64>(p59);
                    ++r43->field_80;
                    Unk_8025f0_set(static_cast<Unk_8025f0*>(r42));
                    --r43->field_80;
                    void* p60 = field_228;
                    field_228 = r42;
                    if (p60 != nullptr) {
                        field_230.field_0->vf3(p60, field_230.field_8, field_230.field_10);
                    }
                    field_230 = Unk_Deleter<Unk_7fd000_Self_10*>{p59, 1, 1};
                    Unk_7fd000_Self_10* p61 =
                        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))
                            ->field_0;
                    void* r44 = p61->vf2(0x28, 8);
                    Unk_17e9010_Result* r45 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
                    u64 v23 = r45->field_80;
                    if (v23 >= 0x10) {
                        abort();
                    }
                    reinterpret_cast<u64*>(r45)[v23] = reinterpret_cast<u64>(p61);
                    ++r45->field_80;
                    Unk_23ac8f8* r46 = new (r44) Unk_23ac8f8(reinterpret_cast<u64>(this));
                    --r45->field_80;
                    Unk_23ac8f8* p62 = field_268;
                    field_268 = r46;
                    Unk_7fd000_Self_10** p63;
                    u64* p64;
                    u64* p65;
                    if (p62 != nullptr) {
                        p62->~Unk_23ac8f8();
                        field_270->vf3(p62, field_278, field_280);
                        p63 = &field_270;
                        p64 = &field_278;
                        p65 = &field_280;
                    } else {
                        p63 = &field_270;
                        p64 = &field_278;
                        p65 = &field_280;
                    }
                    *p63 = p61;
                    *p64 = 0x28;
                    *p65 = 8;
                    Unk_7fd000_Self_10* p66 =
                        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))
                            ->field_0;
                    void* r47 = p66->vf2(0x10, 8);
                    Unk_17e9010_Result* r48 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
                    u64 v24 = r48->field_80;
                    if (v24 >= 0x10) {
                        abort();
                    }
                    reinterpret_cast<u64*>(r48)[v24] = reinterpret_cast<u64>(p66);
                    ++r48->field_80;
                    Unk_23ac938* r49 = new (r47) Unk_23ac938();
                    --r48->field_80;
                    Unk_23ac938* p67 = field_288;
                    field_288 = r49;
                    Unk_7fd000_Self_10** p68;
                    u64* p69;
                    u64* p70;
                    if (p67 != nullptr) {
                        p67->vf0();
                        field_290->vf3(p67, field_298, field_2a0);
                        p68 = &field_290;
                        p69 = &field_298;
                        p70 = &field_2a0;
                    } else {
                        p68 = &field_290;
                        p69 = &field_298;
                        p70 = &field_2a0;
                    }
                    *p68 = p66;
                    *p69 = 0x10;
                    *p70 = 8;
                    Unk_7fd000_Self_10* p71 =
                        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))
                            ->field_0;
                    void* r50 = p71->vf2(0x88, 8);
                    Unk_17e9010_Result* r51 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
                    u64 v25 = r51->field_80;
                    if (v25 >= 0x10) {
                        abort();
                    }
                    reinterpret_cast<u64*>(r51)[v25] = reinterpret_cast<u64>(p71);
                    ++r51->field_80;
                    Unk_23ac918* r52 = new (r50) Unk_23ac918();
                    --r51->field_80;
                    Unk_23ac918* p72 = field_2a8;
                    field_2a8 = r52;
                    Unk_7fd000_Self_10** p73;
                    u64* p74;
                    u64* p75;
                    if (p72 != nullptr) {
                        p72->vf0();
                        field_2b0->vf3(p72, field_2b8, field_2c0);
                        p73 = &field_2b0;
                        p74 = &field_2b8;
                        p75 = &field_2c0;
                    } else {
                        p73 = &field_2b0;
                        p74 = &field_2b8;
                        p75 = &field_2c0;
                    }
                    *p73 = p71;
                    *p74 = 0x88;
                    *p75 = 8;
                    Unk_7fd000_Self_10* p76 =
                        reinterpret_cast<Unk_7fd000_Arg1*>(const_cast<Unk_23ac8d8_Args*>(&a0))
                            ->field_0;
                    void* r53 = p76->vf2(0xc, 4);
                    Unk_17e9010_Result* r54 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
                    u64 v26 = r54->field_80;
                    if (v26 >= 0x10) {
                        abort();
                    }
                    reinterpret_cast<u64*>(r54)[v26] = reinterpret_cast<u64>(p76);
                    ++r54->field_80;
                    Unk_7ff5e0_set(static_cast<Unk_7ff5e0*>(r53));
                    --r54->field_80;
                    void* p77 = field_2c8;
                    field_2c8 = r53;
                    if (p77 != nullptr) {
                        Unk_7ff600(p77);
                        field_2d0.field_0->vf3(p77, field_2d0.field_8, field_2d0.field_10);
                    }
                    field_2d0 = Unk_Deleter<Unk_7fd000_Self_10*>{p76, 0xc, 4};
                    Unk_7fdf80(reinterpret_cast<Unk_7fe1d0*>(this),
                               static_cast<Unk_7c2d80_Main*>(reinterpret_cast<Unk_7fd000_Arg1*>(
                                                                 const_cast<Unk_23ac8d8_Args*>(&a0))
                                                                 ->field_8));
                    return;
                }
            }
        }
    }
    abort();
}
