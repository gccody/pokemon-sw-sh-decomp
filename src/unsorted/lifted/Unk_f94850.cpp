// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a360;
struct Unk_239a360_Weak;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_239d598;
struct Unk_23f4660_Name;
struct Unk_5e5840_Key;
struct Unk_762930;
struct Unk_762940;
struct Unk_7670a0;
template <typename>
struct Unk_239a418_Ref;
struct Unk_f94850_Local70_0;
struct Unk_f94850_Local70_20;
struct Unk_f94850_Local70 {
    Unk_f94850_Local70_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_f94850_Local70_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f94850_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f94850_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f94850_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f94850_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f94850_Local70, field_20, 0x20);
struct Unk_f94850_Locala0_0;
struct Unk_f94850_Locala0_20;
struct Unk_f94850_Locala0 {
    Unk_f94850_Locala0_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_f94850_Locala0_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f94850_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f94850_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f94850_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f94850_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f94850_Locala0, field_20, 0x20);
struct Unk_f94850_Self_1a8;
struct Unk_f94850_Local38 {
    Unk_f94850_Local38() {}
    Unk_f94850_Local38(const Unk_f94850_Local38&);
    Unk_f94850_Self_1a8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f94850_Local38, field_0, 0x0);
struct Unk_f94850_Self_1a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f94850_Self_2b8;
struct Unk_f94850_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x190];
    u8 field_1a0[0x8];
    Unk_f94850_Self_1a8* field_1a8;
    u64 field_1b0;
    u8 _1b8[0x78];
    u64 field_230;
    u8 _238[0x78];
    u8 field_2b0[0x8];
    Unk_f94850_Self_2b8* field_2b8;
    u64 field_2c0;
    u8 _2c8[0x78];
    u64 field_340;
    u8 _348[0x78];
    u8 field_3c0[0x8];
    Unk_f94850_Self_2b8* field_3c8;
    u64 field_3d0;
    u8 _3d8[0x78];
    u64 field_450;
};
PKMN_OFFSET_ASSERT(Unk_f94850_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f94850_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_f94850_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_f94850_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_f94850_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_f94850_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f94850_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_f94850_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_f94850_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_f94850_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_f94850_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_f94850_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_f94850_Self, field_450, 0x450);
struct Unk_239a528 {
    template <class T0, class... T1>
    Unk_239a418_Ref<Unk_239a360> Load(u32,
                                      const Unk_5e5840_Key&,
                                      s32,
                                      Unk_239a418_Allocator*,
                                      const Unk_239a360_Weak*,
                                      T1&&...);
};
template <>
struct Unk_239a418_Ref<Unk_239a360> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_f94850_Self_2b8* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a360>, m_ptr, 0x0);
struct Unk_f94850_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f94850_Locala0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f94850_Locala0_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f94850_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f94850_Local70_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_f94850_Self_1a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f94850_Self_1a8, field_48, 0x48);
struct Unk_f94850_Self_2b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f94850_Self_2b8, field_48, 0x48);
struct Unk_f94850_Locala0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f94850_Locala0_0, field_48, 0x48);
struct Unk_f94850_Locala0_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f94850_Locala0_20, field_48, 0x48);
struct Unk_f94850_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f94850_Local70_0, field_48, 0x48);
struct Unk_f94850_Local70_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f94850_Local70_20, field_48, 0x48);
u32 Unk_762930_call(const Unk_762930*);
u32 Unk_762940_call(const Unk_762940*);
bool Unk_768dd0(void*);
Unk_f94850_Local70 Unk_ece390(u16, u16, bool, u32);
u32 Unk_7670a0_call(const Unk_7670a0*);
Unk_f94850_Locala0 Unk_ece2d0(u16, u16, u32);
Unk_f94850_Local38 Unk_5dd790(void*, u32, const Unk_23f4660_Name&, u32, void*, void*);
void Unk_5e2930(Unk_239a418*, void*, bool);
extern Unk_239a528* Unk_24ba738;

// 0x7100f94850
u64 Unk_f94850(void* a0, void* a1) {
    Unk_f94850_Self* self = static_cast<Unk_f94850_Self*>(a0);
    u32 r0 = Unk_762930_call(static_cast<const Unk_762930*>(a1));
    u32 r1 = Unk_762940_call(static_cast<const Unk_762940*>(a1));
    bool r2 = Unk_768dd0(a1);
    Unk_f94850_Local70 l0 = Unk_ece390(static_cast<u16>(r0), static_cast<u16>(r1), r2,
                                       Unk_7670a0_call(static_cast<const Unk_7670a0*>(a1)));
    Unk_f94850_Locala0 l1 = Unk_ece2d0(static_cast<u16>(r0), static_cast<u16>(r1), 0);
    Unk_f94850_Locala0 l2 = Unk_ece2d0(static_cast<u16>(r0), static_cast<u16>(r1), 1);
    void* p0 = self->field_8;
    Unk_239a528* p1 = Unk_24ba738;
    Unk_f94850_Self_1a8* p3;
    {
        Unk_f94850_Local38 l3 =
            Unk_5dd790(p1, 1, *reinterpret_cast<Unk_23f4660_Name*>(&l0), 0, p0, nullptr);
        Unk_f94850_Self_1a8* p2 = self->field_1a8;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_f94850_Self_1a8_48*>(&p2->field_48)->vf3();
            self->field_1a8 = nullptr;
        }
        p3 = l3.field_0;
    }
    self->field_1a8 = p3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f94850_Self_1a8_48*>(&p3->field_48)->vf2();
        u64 v0 = self->field_1b0;
        if (v0 != 0 || self->field_230 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p3), self->field_1a0, true);
        }
        reinterpret_cast<Unk_f94850_Self_1a8_48*>(&p3->field_48)->vf3();
    }
    void* p4 = self->field_8;
    Unk_239a528* p5 = Unk_24ba738;
    Unk_f94850_Self_2b8* p7;
    {
        Unk_239a418_Ref<Unk_239a360> l4 =
            p5->Load<Unk_239d598>(1, *reinterpret_cast<Unk_5e5840_Key*>(&l1), 0,
                                  static_cast<Unk_239a418_Allocator*>(p4), nullptr);
        Unk_f94850_Self_2b8* p6 = self->field_2b8;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_f94850_Self_2b8_48*>(&p6->field_48)->vf3();
            self->field_2b8 = nullptr;
        }
        p7 = l4.m_ptr;
    }
    self->field_2b8 = p7;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_f94850_Self_2b8_48*>(&p7->field_48)->vf2();
        u64 v1 = self->field_2c0;
        if (v1 != 0 || self->field_340 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p7), self->field_2b0, true);
        }
        reinterpret_cast<Unk_f94850_Self_2b8_48*>(&p7->field_48)->vf3();
    }
    void* p8 = self->field_8;
    Unk_239a528* p9 = Unk_24ba738;
    Unk_239a418_Ref<Unk_239a360> l5 =
        p9->Load<Unk_239d598>(1, *reinterpret_cast<Unk_5e5840_Key*>(&l2), 0,
                              static_cast<Unk_239a418_Allocator*>(p8), nullptr);
    Unk_f94850_Self_2b8* p10 = self->field_3c8;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_f94850_Self_2b8_48*>(&p10->field_48)->vf3();
        self->field_3c8 = nullptr;
    }
    Unk_f94850_Self_2b8* p11 = l5.m_ptr;
    self->field_3c8 = p11;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_f94850_Self_2b8_48*>(&p11->field_48)->vf2();
        u64 v2 = self->field_3d0;
        if (v2 != 0 || self->field_450 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p11), self->field_3c0, true);
        }
        reinterpret_cast<Unk_f94850_Self_2b8_48*>(&p11->field_48)->vf3();
    }
    u64 v3 = l2.field_18;
    if (v3 != 0) {
        Unk_f94850_Locala0_0* p12 = l2.field_0;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_f94850_Locala0_0_48*>(&p12->field_48)->vf3();
            l2.field_0 = nullptr;
        }
    }
    Unk_f94850_Locala0_20* p13 = l2.field_20;
    l2.field_0 = nullptr;
    l2.field_8 = 0xcbf29ce484222645;
    l2.field_10 = "";
    l2.field_18 = 0;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_f94850_Locala0_20_48*>(&p13->field_48)->vf3();
        l2.field_20 = nullptr;
    }
    u64 v4 = l1.field_18;
    if (v4 != 0) {
        Unk_f94850_Locala0_0* p14 = l1.field_0;
        if (p14 != nullptr) {
            reinterpret_cast<Unk_f94850_Locala0_0_48*>(&p14->field_48)->vf3();
            l1.field_0 = nullptr;
        }
    }
    Unk_f94850_Locala0_20* p15 = l1.field_20;
    l1.field_0 = nullptr;
    l1.field_8 = 0xcbf29ce484222645;
    l1.field_10 = "";
    l1.field_18 = 0;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_f94850_Locala0_20_48*>(&p15->field_48)->vf3();
        l1.field_20 = nullptr;
    }
    u64 v5 = l0.field_18;
    if (v5 != 0) {
        Unk_f94850_Local70_0* p16 = l0.field_0;
        if (p16 != nullptr) {
            reinterpret_cast<Unk_f94850_Local70_0_48*>(&p16->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    Unk_f94850_Local70_20* p17 = l0.field_20;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = "";
    l0.field_18 = 0;
    if (p17 == nullptr) {
        return 0;
    }
    u64 r3 = reinterpret_cast<Unk_f94850_Local70_20_48*>(&p17->field_48)->vf3();
    l0.field_20 = nullptr;
    return r3;
}
