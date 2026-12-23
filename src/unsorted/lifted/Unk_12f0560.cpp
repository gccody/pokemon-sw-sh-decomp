// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a360;
struct Unk_239a360_Weak;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_239b2b0;
struct Unk_5e5840_Key;
template <typename>
struct Unk_239a418_Ref;
struct Unk_17e90d0_Result {
    u8 _0[0x1];
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17e90d0_Result, field_1, 0x1);
struct Unk_12f0560_Local148 {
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
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local148, field_f8, 0xf8);
struct Unk_12f0560_Local178_0;
struct Unk_12f0560_Local178_20;
struct Unk_12f0560_Local178 {
    Unk_12f0560_Local178_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_12f0560_Local178_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12f0560_Local178, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local178, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local178, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local178, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local178, field_20, 0x20);
struct Unk_12f0560_Arg3_8;
template <>
struct Unk_239a418_Ref<Unk_239a360> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_12f0560_Arg3_8* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a360>, m_ptr, 0x0);
struct Unk_12f0560_Local1c0_0;
struct Unk_12f0560_Local1c0_8;
struct Unk_5e3870 {
    Unk_5e3870(const Unk_5e3870&);
    Unk_5e3870(Unk_239a418*, const u8*);
    Unk_5e3870() {}
    Unk_12f0560_Local1c0_0* field_0;
    Unk_12f0560_Local1c0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5e3870, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e3870, field_8, 0x8);
struct Unk_12f0560_Local1b0_0;
struct Unk_12f0560_Local1b0_20;
struct Unk_12f0560_Local1b0 {
    Unk_12f0560_Local1b0_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_12f0560_Local1b0_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12f0560_Local1b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local1b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local1b0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local1b0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local1b0, field_20, 0x20);
struct Unk_12f0560_Local1c0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a528 {
    template <class T0, class... T1>
    Unk_239a418_Ref<Unk_239a360> Load(u32,
                                      const Unk_5e5840_Key&,
                                      s32,
                                      Unk_239a418_Allocator*,
                                      const Unk_239a360_Weak*,
                                      T1&&...);
};
struct Unk_12f0560_Arg3_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f0560_Arg3 {
    u64 _0[0x1];
    Unk_12f0560_Arg3_8* field_8;
    u64 field_10;
    u8 _18[0x78];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_12f0560_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12f0560_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12f0560_Arg3, field_90, 0x90);
struct Unk_12f0560_Local1c0_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f0560_Local1b0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f0560_Local1b0_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f0560_Local178_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f0560_Local178_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_12f0560_Arg1 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_12f0560_Arg1, field_8, 0x8);
struct Unk_12f0560_Arg2_0;
struct Unk_12f0560_Arg2 {
    Unk_12f0560_Arg2_0* field_0;
    u8 _8[0x8];
    u8 field_10[0x8];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_12f0560_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12f0560_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12f0560_Arg2, field_18, 0x18);
struct Unk_12f0560_Self_288;
struct Unk_12f0560_Self {
    u64 _0[0x51];
    Unk_12f0560_Self_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_12f0560_Self, field_288, 0x288);
struct Unk_12f0560_Self_288 {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0x1f];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_12f0560_Self_288, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_12f0560_Self_288, field_190, 0x190);
struct Unk_12f0560_Local1c0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f0560_Local1c0_0, field_48, 0x48);
struct Unk_12f0560_Arg3_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f0560_Arg3_8, field_48, 0x48);
struct Unk_12f0560_Local1c0_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f0560_Local1c0_8, field_48, 0x48);
struct Unk_12f0560_Local1b0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f0560_Local1b0_0, field_48, 0x48);
struct Unk_12f0560_Local1b0_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f0560_Local1b0_20, field_48, 0x48);
struct Unk_12f0560_Local178_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12f0560_Local178_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12f0560_Local178_0, field_60, 0x60);
struct Unk_12f0560_Local178_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f0560_Local178_20, field_48, 0x48);
struct Unk_12f0560_Arg2_0 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12f0560_Arg2_0, field_60, 0x60);
extern "C" char* strrchr(const char*, int);
extern "C" char* strncpy(char*, const char*, unsigned long);
Unk_12f0560_Local178 Unk_76d0d0(const char*);
Unk_5e3870 Unk_12f4990(void*, void*, void*, void*);
Unk_12f0560_Local1b0 Unk_793480(void*);
void Unk_5e2930(Unk_239a418*, void*, bool);
extern const char* Unk_236d888;
extern Unk_239a528* Unk_24ba738;

// 0x71012f0560
u64 Unk_12f0560(void* a0, void* a1, void* a2, void* a3, u64 a4) {
    Unk_12f0560_Self* self = static_cast<Unk_12f0560_Self*>(a0);
    Unk_12f0560_Arg1* p1_ = static_cast<Unk_12f0560_Arg1*>(a1);
    Unk_12f0560_Arg2* p2_ = static_cast<Unk_12f0560_Arg2*>(a2);
    Unk_12f0560_Arg3* p3_ = static_cast<Unk_12f0560_Arg3*>(a3);
    void* p0 = p1_->field_8;
    char* r0 = strrchr(static_cast<const char*>(p0), 0x2e);
    if (r0 == nullptr) {
        return 0;
    }
    Unk_239a418_Ref<Unk_239a360> l3;
    Unk_12f0560_Local148 l0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_60 = 0;
    l0.field_68 = 0;
    l0.field_70 = 0;
    l0.field_78 = 0;
    l0.field_80 = 0;
    l0.field_88 = 0;
    l0.field_90 = 0;
    l0.field_98 = 0;
    l0.field_a0 = 0;
    l0.field_a8 = 0;
    l0.field_b0 = 0;
    l0.field_b8 = 0;
    l0.field_c0 = 0;
    l0.field_c8 = 0;
    l0.field_d0 = 0;
    l0.field_d8 = 0;
    l0.field_e0 = 0;
    l0.field_e8 = 0;
    l0.field_f0 = 0;
    l0.field_f8 = 0;
    strncpy(reinterpret_cast<char*>(&l0), static_cast<const char*>(p0),
            reinterpret_cast<u64>(r0) - reinterpret_cast<u64>(p0));
    Unk_12f0560_Local178 l1 = Unk_76d0d0(reinterpret_cast<const char*>(&l0));
    const char** p2;
    if (l1.field_18 != 0) {
        Unk_12f0560_Local178_0* p1 = l1.field_0;
        p2 = p1 == nullptr ? &Unk_236d888
                           : const_cast<const char**>(reinterpret_cast<char**>(p1->field_60));
    } else {
        p2 = &l1.field_10;
    }
    char* r1 = strrchr(*p2, 0x2f);
    Unk_12f0560_Arg3_8* l2;
    l2 = r1 == nullptr ? nullptr
                       : reinterpret_cast<Unk_12f0560_Arg3_8*>(
                             reinterpret_cast<Unk_17e90d0_Result*>(r1)->field_1);
    const char** p4;
    if (p2_->field_18 != 0) {
        Unk_12f0560_Arg2_0* p3 = p2_->field_0;
        p4 = p3 == nullptr ? &Unk_236d888
                           : const_cast<const char**>(reinterpret_cast<char**>(p3->field_60));
    } else {
        p4 = const_cast<const char**>(reinterpret_cast<char**>(p2_->field_10));
    }
    char* r2 = strrchr(*p4, 0x2f);
    l3.m_ptr = r2 == nullptr ? nullptr
                             : reinterpret_cast<Unk_12f0560_Arg3_8*>(
                                   reinterpret_cast<Unk_17e90d0_Result*>(r2)->field_1);
    Unk_12f0560_Local1b0 l5;
    Unk_5e3870 l4;
    new (&l4) Unk_5e3870(
        Unk_12f4990(const_cast<char*>("bin/pokemon/"), &l2, const_cast<char*>("/g_shader/"), &l3));
    new (&l5) Unk_12f0560_Local1b0(Unk_793480(&l4));
    Unk_12f0560_Local1c0_0* p5 = l4.field_0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_12f0560_Local1c0_0_48*>(&p5->field_48)->vf3();
        l4.field_0 = nullptr;
    }
    Unk_12f0560_Self_288* p6 = self->field_288;
    if (p6 != nullptr && p6->field_170 != 0) {
        new (&l4)
            Unk_5e3870(reinterpret_cast<Unk_239a418*>(p6), static_cast<const u8*>(p6->field_190));
        new (&l3) Unk_239a418_Ref<Unk_239a360>(
            Unk_24ba738->Load<Unk_239b2b0>(1, *reinterpret_cast<Unk_5e5840_Key*>(&l5), 0,
                                           reinterpret_cast<Unk_239a418_Allocator*>(a4),
                                           reinterpret_cast<const Unk_239a360_Weak*>(&l4)));
        Unk_12f0560_Arg3_8* p7 = p3_->field_8;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_12f0560_Arg3_8_48*>(&p7->field_48)->vf3();
            p3_->field_8 = nullptr;
        }
        Unk_12f0560_Arg3_8* p8 = l3.m_ptr;
        p3_->field_8 = p8;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_12f0560_Arg3_8_48*>(&p8->field_48)->vf2();
            if (p3_->field_10 != 0 || p3_->field_90 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p8), p3_, true);
            }
            reinterpret_cast<Unk_12f0560_Arg3_8_48*>(&p8->field_48)->vf3();
        }
        Unk_12f0560_Local1c0_8* p9 = l4.field_8;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_12f0560_Local1c0_8_48*>(&p9->field_48)->vf3();
            l4.field_8 = nullptr;
        }
    }
    if (l5.field_18 != 0) {
        Unk_12f0560_Local1b0_0* p10 = l5.field_0;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_12f0560_Local1b0_0_48*>(&p10->field_48)->vf3();
            l5.field_0 = nullptr;
        }
    }
    Unk_12f0560_Local1b0_20* p11 = l5.field_20;
    l5.field_0 = nullptr;
    l5.field_8 = 0xcbf29ce484222645;
    l5.field_10 = "";
    l5.field_18 = 0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_12f0560_Local1b0_20_48*>(&p11->field_48)->vf3();
        l5.field_20 = nullptr;
    }
    if (l1.field_18 != 0) {
        Unk_12f0560_Local178_0* p12 = l1.field_0;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_12f0560_Local178_0_48*>(&p12->field_48)->vf3();
            l1.field_0 = nullptr;
        }
    }
    Unk_12f0560_Local178_20* p13 = l1.field_20;
    l1.field_0 = nullptr;
    l1.field_8 = 0xcbf29ce484222645;
    l1.field_10 = "";
    l1.field_18 = 0;
    if (p13 == nullptr) {
        return 0;
    }
    u64 r3 = reinterpret_cast<Unk_12f0560_Local178_20_48*>(&p13->field_48)->vf3();
    l1.field_20 = nullptr;
    return r3;
}
