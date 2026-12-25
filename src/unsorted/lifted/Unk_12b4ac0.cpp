// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_12b4ac0_Local120 {
    u8 field_0;
    u8 _1[0x7];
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
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local120, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local120, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local120, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local120, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local120, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local120, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local120, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local120, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local120, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local120, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local120, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local120, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local120, field_60, 0x60);
struct Unk_12b4ac0_Self_2b0;
struct Unk_1298270_Jobs;
struct Unk_242be70 {
    void Unk_12adfd0(u64, u64*, u32);
    void Unk_12ae130(u32, u32, u32);
    u64 _0[0x56];
    Unk_12b4ac0_Self_2b0* field_2b0;
    u8 _2b8[0x450];
    void* field_708;
    u8 _710[0x120];
    Unk_1298270_Jobs* field_830;
    u32 field_838;
    u32 field_83c;
};
PKMN_OFFSET_ASSERT(Unk_242be70, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_242be70, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_242be70, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_242be70, field_838, 0x838);
PKMN_OFFSET_ASSERT(Unk_242be70, field_83c, 0x83c);
struct Unk_12b4ac0_Local140;
struct Unk_12b4ac0_Local160;
struct Unk_12b4ac0_Localb8;
struct Unk_1298270_Jobs {
    Unk_12b4ac0_Local140 Unk_129e490(s32);
    u32 Unk_129e610(s32);
    Unk_12b4ac0_Local160 Unk_129e680(s32);
    Unk_12b4ac0_Localb8 Unk_129e740(s32);
    u32 Unk_129e870(s32);
    bool Unk_129eb00(s32);
    u32 Unk_129ea20(s32);
    u32 Unk_129e9b0(s32);
};
struct Unk_12b4ac0_Local140_18;
struct Unk_12b4ac0_Local140 {
    u64 field_0;
    u8 _8[0x10];
    Unk_12b4ac0_Local140_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local140, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local140, field_18, 0x18);
struct Unk_12b4ac0_Localb8_18;
struct Unk_12b4ac0_Localb8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_12b4ac0_Localb8_18* field_18;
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
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Localb8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Localb8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Localb8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Localb8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Localb8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Localb8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Localb8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Localb8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Localb8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Localb8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Localb8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Localb8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Localb8, field_60, 0x60);
struct Unk_12b4ac0_Local160_18;
struct Unk_12b4ac0_Local160 {
    u64 field_0;
    u8 _8[0x10];
    Unk_12b4ac0_Local160_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local160, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local160, field_18, 0x18);
struct Unk_12b4ac0_Local180 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_12b4ac0_Localb8_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local180, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local180, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local180, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local180, field_18, 0x18);
struct Unk_12b4ac0_Localb8_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12b4ac0_Local200 {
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
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local200, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local200, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local200, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local200, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local200, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local200, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local200, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local200, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local200, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local200, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local200, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local200, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local200, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local200, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local200, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local200, field_78, 0x78);
struct Unk_12b4ac0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12b4ac0_Local160_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12b4ac0_Local140_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_12b4ac0_Localb8_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Localb8_18, field_48, 0x48);
struct Unk_12b4ac0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Self_2b0, field_48, 0x48);
struct Unk_12b4ac0_Local160_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local160_18, field_48, 0x48);
struct Unk_12b4ac0_Local140_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b4ac0_Local140_18, field_48, 0x48);
struct Unk_2443000;
struct Unk_12b7130_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2443000* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2443000 {
    virtual void vf0();
    Unk_2443000();
    u8 _8[0x3c8];
    u8 field_3d0[0x3d0];
    u8 field_7a0[0x3d0];
    u8 field_b70[0x3d0];
    u8 field_f40[0x3d0];
    u8 field_1310[0x3d0];
    u8 field_16e0[0x3d0];
    u8 field_1ab0[0x3d0];
    u8 field_1e80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2443000, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_2443000, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_2443000, field_b70, 0xb70);
PKMN_OFFSET_ASSERT(Unk_2443000, field_f40, 0xf40);
PKMN_OFFSET_ASSERT(Unk_2443000, field_1310, 0x1310);
PKMN_OFFSET_ASSERT(Unk_2443000, field_16e0, 0x16e0);
PKMN_OFFSET_ASSERT(Unk_2443000, field_1ab0, 0x1ab0);
PKMN_OFFSET_ASSERT(Unk_2443000, field_1e80, 0x1e80);
struct Unk_12b7130_Self {
    u64 _0[0x1];
    Unk_12b7130_Self_8* field_8;
    u8 _10[0x6d8];
    Unk_2443000* field_6e8;
    Unk_12b7130_Self_8* field_6f0;
    u64 field_6f8;
    u64 field_700;
    Unk_2443000* field_708;
    Unk_12b7130_Self_8* field_710;
    u64 field_718;
    u64 field_720;
};
PKMN_OFFSET_ASSERT(Unk_12b7130_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12b7130_Self, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_12b7130_Self, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_12b7130_Self, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_12b7130_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_12b7130_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_12b7130_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_12b7130_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_12b7130_Self, field_720, 0x720);
struct Unk_12b7130_S0 {
    virtual void vf0();
};
struct Unk_24430c0 {
    virtual ~Unk_24430c0();
    virtual void vf2();
    virtual void vf3();
    Unk_24430c0() {}
};
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_14bccd0(void*, void*, u32, void*);
void Unk_14ab040(u64, const u64&, bool);
void Unk_12b5db0(void*, u32);
u64 Unk_12a3c80(u32);
void Unk_12b6100(void*);
void Unk_12b63d0(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
void Unk_12b6760(void*);
void Unk_12b6f60(void*);
extern u32 Unk_2771620;

// 0x71012b4ac0
u64 Unk_12b4ac0(void* a0, u32 a1) {
    u64 l4;
    Unk_12b4ac0_Localb8 l2;
    Unk_12b4ac0_Local120 l0;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    Unk_1298270_Jobs* p0 = static_cast<Unk_242be70*>(a0)->field_830;
    u32* p1 = &reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x140)[static_cast<s32>(a1)];
    static_cast<Unk_242be70*>(a0)->field_838 = *p1;
    u32 v0 = *p1;
    Unk_12b4ac0_Local140 l1 = p0->Unk_129e490(v0);
    l2.field_60 = 0;
    l2.field_50 = 0;
    l2.field_58 = 0;
    l2.field_40 = 0;
    l2.field_48 = 0;
    l2.field_30 = 0;
    l2.field_38 = 0;
    l2.field_20 = 0;
    l2.field_28 = 0;
    l2.field_10 = 0;
    l2.field_18 = nullptr;
    l2.field_0 = 0;
    l2.field_8 = 0;
    snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s", "T_info_00");
    u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l2));
    l2.field_0 = v1;
    Unk_12b4ac0_Local160 l3;
    l3.field_0 = l1.field_0;
    static_cast<Unk_242be70*>(a0)->Unk_12adfd0(reinterpret_cast<u64>(&l2),
                                               reinterpret_cast<u64*>(&l3), 0);
    u64 v2 = l1.field_0;
    static_cast<Unk_242be70*>(a0)->Unk_12ae130(0, p0->Unk_129e610(v0), 2);
    u8 v3 = l0.field_0;
    l2.field_60 = 0;
    l2.field_50 = 0;
    l2.field_58 = 0;
    l2.field_40 = 0;
    l2.field_48 = 0;
    l2.field_30 = 0;
    l2.field_38 = 0;
    l2.field_20 = 0;
    l2.field_28 = 0;
    l2.field_10 = 0;
    l2.field_18 = nullptr;
    l2.field_0 = 0;
    l2.field_8 = 0;
    if (v3 != 0) {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(&l0), "T_contents_00_01");
    } else {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s", "T_contents_00_01");
    }
    u64 v4 = Unk_Hash(reinterpret_cast<const char*>(&l2));
    l2.field_0 = v4;
    l3.field_0 = 0x27f2df26a4da4ad;
    static_cast<Unk_242be70*>(a0)->Unk_12adfd0(reinterpret_cast<u64>(&l2),
                                               reinterpret_cast<u64*>(&l3), 0);
    new (&l3) Unk_12b4ac0_Local160(p0->Unk_129e680(v0));
    u8 v5 = l0.field_0;
    l2.field_60 = 0;
    l2.field_50 = 0;
    l2.field_58 = 0;
    l2.field_40 = 0;
    l2.field_48 = 0;
    l2.field_30 = 0;
    l2.field_38 = 0;
    l2.field_20 = 0;
    l2.field_28 = 0;
    l2.field_10 = 0;
    l2.field_18 = nullptr;
    l2.field_0 = 0;
    l2.field_8 = 0;
    if (v5 != 0) {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(&l0), "T_company_01");
    } else {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s", "T_company_01");
    }
    u64 v6 = Unk_Hash(reinterpret_cast<const char*>(&l2));
    l2.field_0 = v6;
    u64 v7 = l3.field_0;
    l4 = v7;
    static_cast<Unk_242be70*>(a0)->Unk_12adfd0(reinterpret_cast<u64>(&l2), &l4, 1);
    if (static_cast<Unk_242be70*>(a0)->field_83c != static_cast<Unk_242be70*>(a0)->field_838) {
        new (&l2) Unk_12b4ac0_Localb8(static_cast<Unk_242be70*>(a0)->field_830->Unk_129e740(v0));
        void* p2 = static_cast<Unk_242be70*>(a0)->field_708;
        u64 v8 = l2.field_0;
        u64 v9 = l2.field_8;
        u64 v10 = l2.field_10;
        Unk_12b4ac0_Localb8_18* p3 = l2.field_18;
        Unk_12b4ac0_Local180 l5;
        l5.field_0 = v8;
        l5.field_8 = v9;
        l5.field_10 = v10;
        l5.field_18 = p3;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_12b4ac0_Localb8_18_48*>(&p3->field_48)->vf2();
        }
        Unk_12b4ac0_Local200 l6;
        l6.field_70 = 0;
        l6.field_78 = 0;
        l6.field_60 = 0;
        l6.field_68 = 0;
        l6.field_50 = 0;
        l6.field_58 = 0;
        l6.field_40 = 0;
        l6.field_48 = 0;
        l6.field_30 = 0;
        l6.field_38 = 0;
        l6.field_20 = 0;
        l6.field_28 = 0;
        l6.field_10 = 0;
        l6.field_18 = 0;
        l6.field_0 = 0;
        l6.field_8 = 0;
        Unk_14bccd0(p2, &l5, 0, &l6);
        u64 v11 = l6.field_8;
        if (v11 != 0) {
            void* p4 = &l6.field_20;
            l6.field_10 = 0;
            l6.field_18 = 0;
            l6.field_0 = 0;
            l6.field_8 = 0;
            reinterpret_cast<void (*)(void*)>(v11)(p4);
        }
        Unk_12b4ac0_Localb8_18* p5 = l5.field_18;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_12b4ac0_Localb8_18_48*>(&p5->field_48)->vf3();
            l5.field_18 = nullptr;
        }
        static_cast<Unk_242be70*>(a0)->field_83c = static_cast<Unk_242be70*>(a0)->field_838;
        Unk_12b4ac0_Localb8_18* p6 = l2.field_18;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_12b4ac0_Localb8_18_48*>(&p6->field_48)->vf3();
            l2.field_18 = nullptr;
        }
    }
    if (static_cast<Unk_242be70*>(a0)->field_830->Unk_129e870(v0) == 1) {
        u8 v12 = l0.field_0;
        l2.field_50 = 0;
        l2.field_60 = 0;
        l2.field_58 = 0;
        l2.field_40 = 0;
        l2.field_48 = 0;
        l2.field_30 = 0;
        l2.field_38 = 0;
        l2.field_20 = 0;
        l2.field_28 = 0;
        l2.field_10 = 0;
        l2.field_18 = nullptr;
        l2.field_0 = 0;
        l2.field_8 = 0;
        if (v12 != 0) {
            snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s_%s",
                     reinterpret_cast<const char*>(&l0), "T_contents_01_00");
        } else {
            snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s", "T_contents_01_00");
        }
        u64 v13 = Unk_Hash(reinterpret_cast<const char*>(&l2));
        l2.field_0 = v13;
        l4 = 0x282aff26a50b76a;
        static_cast<Unk_242be70*>(a0)->Unk_12adfd0(reinterpret_cast<u64>(&l2), &l4, 0);
        Unk_12b4ac0_Self_2b0* p7 = static_cast<Unk_242be70*>(a0)->field_2b0;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_12b4ac0_Self_2b0_48*>(&p7->field_48)->vf2();
        }
        u8 v14 = l0.field_0;
        l2.field_60 = 0;
        l2.field_50 = 0;
        l2.field_58 = 0;
        l2.field_40 = 0;
        l2.field_48 = 0;
        l2.field_30 = 0;
        l2.field_38 = 0;
        l2.field_20 = 0;
        l2.field_28 = 0;
        l2.field_10 = 0;
        l2.field_18 = nullptr;
        l2.field_0 = 0;
        l2.field_8 = 0;
        if (v14 != 0) {
            snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s_%s",
                     reinterpret_cast<const char*>(&l0), "T_contents_01_01");
        } else {
            snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s", "T_contents_01_01");
        }
        u64 v15 = Unk_Hash(reinterpret_cast<const char*>(&l2));
        l2.field_0 = v15;
        Unk_14ab040(reinterpret_cast<u64>(p7), *reinterpret_cast<u64*>(&l2), 1);
        if (p7 != nullptr) {
            reinterpret_cast<Unk_12b4ac0_Self_2b0_48*>(&p7->field_48)->vf3();
        }
        Unk_12b5db0(a0, 0);
        if (static_cast<Unk_242be70*>(a0)->field_830->Unk_129eb00(v0)) {
            u8 v16 = l0.field_0;
            l2.field_60 = 0;
            l2.field_50 = 0;
            l2.field_58 = 0;
            l2.field_40 = 0;
            l2.field_48 = 0;
            l2.field_30 = 0;
            l2.field_38 = 0;
            l2.field_20 = 0;
            l2.field_28 = 0;
            l2.field_10 = 0;
            l2.field_18 = nullptr;
            l2.field_0 = 0;
            l2.field_8 = 0;
            if (v16 != 0) {
                snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s_%s",
                         reinterpret_cast<const char*>(&l0), "T_contents_01_01");
            } else {
                snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s", "T_contents_01_01");
            }
            u64 v17 = Unk_Hash(reinterpret_cast<const char*>(&l2));
            l2.field_0 = v17;
            l4 = Unk_12a3c80(static_cast<Unk_242be70*>(a0)->field_830->Unk_129ea20(v0));
            static_cast<Unk_242be70*>(a0)->Unk_12adfd0(reinterpret_cast<u64>(&l2), &l4, 0);
        }
    } else {
        l2.field_60 = 0;
        l2.field_50 = 0;
        l2.field_30 = 0;
        l2.field_58 = 0;
        l2.field_40 = 0;
        l2.field_48 = 0;
        l2.field_38 = 0;
        l2.field_20 = 0;
        l2.field_28 = 0;
        l2.field_10 = 0;
        l2.field_18 = nullptr;
        l2.field_0 = 0;
        l2.field_8 = 0;
        if (l0.field_0 != 0) {
            snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s_%s",
                     reinterpret_cast<const char*>(&l0), "T_contents_01_00");
        } else {
            snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s", "T_contents_01_00");
        }
        u64 v18 = Unk_Hash(reinterpret_cast<const char*>(&l2));
        l2.field_0 = v18;
        l4 = 0x282aef26a50b5b7;
        static_cast<Unk_242be70*>(a0)->Unk_12adfd0(reinterpret_cast<u64>(&l2), &l4, 0);
        Unk_12b4ac0_Self_2b0* p8 = static_cast<Unk_242be70*>(a0)->field_2b0;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_12b4ac0_Self_2b0_48*>(&p8->field_48)->vf2();
        }
        u8 v19 = l0.field_0;
        l2.field_60 = 0;
        l2.field_50 = 0;
        l2.field_58 = 0;
        l2.field_40 = 0;
        l2.field_48 = 0;
        l2.field_30 = 0;
        l2.field_38 = 0;
        l2.field_20 = 0;
        l2.field_28 = 0;
        l2.field_10 = 0;
        l2.field_18 = nullptr;
        l2.field_0 = 0;
        l2.field_8 = 0;
        if (v19 != 0) {
            snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s_%s",
                     reinterpret_cast<const char*>(&l0), "T_contents_01_01");
        } else {
            snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s", "T_contents_01_01");
        }
        u64 v20 = Unk_Hash(reinterpret_cast<const char*>(&l2));
        l2.field_0 = v20;
        Unk_14ab040(reinterpret_cast<u64>(p8), *reinterpret_cast<u64*>(&l2), 0);
        if (p8 != nullptr) {
            reinterpret_cast<Unk_12b4ac0_Self_2b0_48*>(&p8->field_48)->vf3();
        }
        Unk_12b5db0(a0, static_cast<Unk_242be70*>(a0)->field_830->Unk_129e9b0(v0));
    }
    Unk_12b6100(a0);
    Unk_12b63d0(a0);
    Unk_12b4ac0_Local160_18* p9 = l3.field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_12b4ac0_Local160_18_48*>(&p9->field_48)->vf3();
        l3.field_18 = nullptr;
    }
    Unk_12b4ac0_Local140_18* p10 = l1.field_18;
    if (p10 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_12b4ac0_Local140_18_48*>(&p10->field_48)->vf3();
    l1.field_18 = nullptr;
    return r0;
}

// 0x71012b7130
void Unk_12b7130(void* a0) {
    Unk_12b7130_Self* self = static_cast<Unk_12b7130_Self*>(a0);
    Unk_12b7130_Self_8* p0 = self->field_8;
    Unk_2443000* r0 = p0->vf2(0x2250, 0x10);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
    ++r1->field_80;
    memset(r0, 0, 0x3d0);
    new (r0) Unk_2443000();
    new (r0) Unk_24430c0;
    memset(reinterpret_cast<Unk_2443000*>(r0->field_3d0), 0, 0x3d0);
    new (reinterpret_cast<Unk_2443000*>(r0->field_3d0)) Unk_2443000();
    new (reinterpret_cast<u8*>(r0) + 0x3d0) Unk_24430c0;
    memset(reinterpret_cast<Unk_2443000*>(r0->field_7a0), 0, 0x3d0);
    new (reinterpret_cast<Unk_2443000*>(r0->field_7a0)) Unk_2443000();
    new (reinterpret_cast<u8*>(r0) + 0x7a0) Unk_24430c0;
    memset(reinterpret_cast<Unk_2443000*>(r0->field_b70), 0, 0x3d0);
    new (reinterpret_cast<Unk_2443000*>(r0->field_b70)) Unk_2443000();
    new (reinterpret_cast<u8*>(r0) + 0xb70) Unk_24430c0;
    memset(reinterpret_cast<Unk_2443000*>(r0->field_f40), 0, 0x3d0);
    new (reinterpret_cast<Unk_2443000*>(r0->field_f40)) Unk_2443000();
    new (reinterpret_cast<u8*>(r0) + 0xf40) Unk_24430c0;
    memset(reinterpret_cast<Unk_2443000*>(r0->field_1310), 0, 0x3d0);
    new (reinterpret_cast<Unk_2443000*>(r0->field_1310)) Unk_2443000();
    new (reinterpret_cast<u8*>(r0) + 0x1310) Unk_24430c0;
    memset(reinterpret_cast<Unk_2443000*>(r0->field_16e0), 0, 0x3d0);
    new (reinterpret_cast<Unk_2443000*>(r0->field_16e0)) Unk_2443000();
    new (reinterpret_cast<u8*>(r0) + 0x16e0) Unk_24430c0;
    memset(reinterpret_cast<Unk_2443000*>(r0->field_1ab0), 0, 0x3d0);
    new (reinterpret_cast<Unk_2443000*>(r0->field_1ab0)) Unk_2443000();
    new (reinterpret_cast<u8*>(r0) + 0x1ab0) Unk_24430c0;
    memset(reinterpret_cast<Unk_2443000*>(r0->field_1e80), 0, 0x3d0);
    new (reinterpret_cast<Unk_2443000*>(r0->field_1e80)) Unk_2443000();
    new (reinterpret_cast<u8*>(r0) + 0x1e80) Unk_24430c0;
    --r1->field_80;
    Unk_2443000* p1 = self->field_6e8;
    self->field_6e8 = r0;
    if (p1 != nullptr) {
        u64 v1 = self->field_6f8;
        if (v1 >= 0x3d0) {
            u64 v2 = 0;
            do {
                reinterpret_cast<Unk_12b7130_S0*>(reinterpret_cast<Unk_Stride<0x3d0>*>(p1) + v2)
                    ->vf0();
                Unk_12b7130_S0* p2 = reinterpret_cast<Unk_12b7130_S0*>(
                    reinterpret_cast<Unk_Stride<0x3d0>*>(p1) + v2);
                v2 = v2 + 1;
            } while (v2 < v1 / 976);
        }
        self->field_6f0->vf3(p1, self->field_6f8, self->field_700);
    }
    self->field_6f0 = p0;
    Unk_12b7130_Self_8* p3 = self->field_8;
    self->field_6f8 = 0x2250;
    self->field_700 = 0x10;
    Unk_2443000* r2 = p3->vf2(0x3d0, 0x10);
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3 = r3->field_80;
    if (v3 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v3] = reinterpret_cast<u64>(p3);
    ++r3->field_80;
    memset(r2, 0, 0x3d0);
    new (r2) Unk_2443000();
    new (r2) Unk_24430c0;
    --r3->field_80;
    Unk_2443000* p4 = self->field_708;
    self->field_708 = r2;
    if (p4 != nullptr) {
        p4->vf0();
        self->field_710->vf3(p4, self->field_718, self->field_720);
    }
    self->field_718 = 0x3d0;
    self->field_710 = p3;
    self->field_720 = 0x10;
    Unk_12b6760(self);
    Unk_12b6f60(self);
}
