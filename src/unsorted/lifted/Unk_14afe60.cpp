// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a360;
struct Unk_239a360_Weak;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23f4660_Name;
struct Unk_5e5840_Key;
struct Unk_c4a100_File;
template <typename>
struct Unk_239a418_Ref;
struct Unk_14afe60_Local80_0;
struct Unk_14afe60_Local80_20;
struct Unk_14afe60_Local80 {
    Unk_14afe60_Local80_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_14afe60_Local80_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80, field_20, 0x20);
class Unk_2399fa8;
struct Unk_239a528 {
    template <class T0, class... T1>
    Unk_239a418_Ref<Unk_239a360> Load(u32,
                                      const Unk_5e5840_Key&,
                                      s32,
                                      Unk_239a418_Allocator*,
                                      const Unk_239a360_Weak*,
                                      T1&&...);
};
struct Unk_14afe60_Self_18;
template <>
struct Unk_239a418_Ref<Unk_239a360> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_14afe60_Self_18* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a360>, m_ptr, 0x0);
struct Unk_14afe60_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14afe60_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
    Unk_14afe60_Self_18* field_18;
    u64 field_20;
    u8 _28[0x78];
    u64 field_a0;
    u8 _a8[0x78];
    u8 field_120[0x8];
    Unk_14afe60_Self_18* field_128;
    u64 field_130;
    u8 _138[0x78];
    u64 field_1b0;
    u8 _1b8[0x88];
    u8 field_240[0x8];
    Unk_14afe60_Self_18* field_248;
    u64 field_250;
    u8 _258[0x78];
    u64 field_2d0;
    u8 _2d8[0x78];
    u8 field_350[0x8];
    Unk_14afe60_Self_18* field_358;
    u64 field_360;
    u8 _368[0x78];
    u64 field_3e0;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_3e0, 0x3e0);
struct Unk_14afe60_Local80_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14afe60_Local80_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14afe60_Local80__0;
struct Unk_14afe60_Local80__20;
struct Unk_14afe60_Local80_ {
    Unk_14afe60_Local80__0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_14afe60_Local80__20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80_, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80_, field_20, 0x20);
struct Unk_14afe60_Local80__0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14afe60_Local80__20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14afe60_Local80___0;
struct Unk_14afe60_Local80___20;
struct Unk_14afe60_Local80__ {
    Unk_14afe60_Local80___0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_14afe60_Local80___20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80__, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80__, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80__, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80__, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80__, field_20, 0x20);
struct Unk_14afe60_Local80___0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14afe60_Local80___20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14afe60_Local80____0;
struct Unk_14afe60_Local80____20;
struct Unk_14afe60_Local80___ {
    Unk_14afe60_Local80____0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_14afe60_Local80____20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80___, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80___, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80___, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80___, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80___, field_20, 0x20);
struct Unk_14afe60_Local80____0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14afe60_Local80____20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14afe60_Local88_0;
struct Unk_14afe60_Local88 {
    Unk_14afe60_Local88() {}
    Unk_14afe60_Local88(const Unk_14afe60_Local88&);
    Unk_14afe60_Local88_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local88, field_0, 0x0);
struct Unk_14afe60_Local88_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14afe60_Local90_0;
struct Unk_14afe60_Local90 {
    Unk_14afe60_Local90() {}
    Unk_14afe60_Local90(const Unk_14afe60_Local90&);
    Unk_14afe60_Local90_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local90, field_0, 0x0);
struct Unk_14afe60_Local90_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14afe60_Local98_0;
struct Unk_14afe60_Local98 {
    Unk_14afe60_Local98() {}
    Unk_14afe60_Local98(const Unk_14afe60_Local98&);
    Unk_14afe60_Local98_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local98, field_0, 0x0);
struct Unk_14afe60_Local98_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_24ba5a8_Data_0_80;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x10];
    Unk_24ba5a8_Data_0_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_80, 0x80);
struct Unk_14afe60_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Self_18, field_48, 0x48);
struct Unk_14afe60_Local80_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80_0, field_48, 0x48);
struct Unk_14afe60_Local80_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80_20, field_48, 0x48);
struct Unk_14afe60_Local80__0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80__0, field_48, 0x48);
struct Unk_14afe60_Local80__20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80__20, field_48, 0x48);
struct Unk_14afe60_Local80___0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80___0, field_48, 0x48);
struct Unk_14afe60_Local80___20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80___20, field_48, 0x48);
struct Unk_14afe60_Local80____0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80____0, field_48, 0x48);
struct Unk_14afe60_Local80____20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80____20, field_48, 0x48);
struct Unk_24ba5a8_Data_0_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_80, field_48, 0x48);
struct Unk_14afe60_Local88_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local88_0, field_48, 0x48);
struct Unk_14afe60_Local90_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local90_0, field_48, 0x48);
struct Unk_14afe60_Local98_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local98_0, field_48, 0x48);
Unk_14afe60_Local80 Unk_9b2290(const char*);
void Unk_5e2930(Unk_239a418*, void*, u32);
Unk_14afe60_Local80_ Unk_e884e0(const char*);
struct Unk_14b5b70_Self;
void Unk_14b5b70(Unk_14b5b70_Self*, s32, void*);
Unk_14afe60_Local80__ Unk_948390(const char*);
Unk_14afe60_Local80___ Unk_96e0d0(const char*);
Unk_14afe60_Local88 Unk_14b0b20(Unk_239a418*, void*, void*, void*);
Unk_14afe60_Local90 Unk_14b0e20(Unk_239a418*, void*, void*, void*);
Unk_14afe60_Local98 Unk_14b1120(Unk_239a418*, void*, void*, void*);
extern Unk_239a528* Unk_24ba738;
extern u64 Unk_24ba628;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_14afe60_Self_18* Unk_23f5ec0;

// 0x71014afe60
u64 Unk_14afe60(void* a0, void* a1) {
    Unk_14afe60_Self* self = static_cast<Unk_14afe60_Self*>(a0);
    Unk_239a418_Ref<Unk_239a360> l1;
    {
        Unk_14afe60_Local80 l0 = Unk_9b2290("bin/appli/cursor/bin/cursor_lyt.bin");
        new (&l1) Unk_239a418_Ref<Unk_239a360>(
            Unk_24ba738->Load<Unk_c4a100_File>(1, *reinterpret_cast<Unk_5e5840_Key*>(&l0), 0,
                                               static_cast<Unk_239a418_Allocator*>(a1), nullptr));
        Unk_14afe60_Self_18* p0 = self->field_18;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_14afe60_Self_18_48*>(&p0->field_48)->vf3();
            self->field_18 = nullptr;
        }
        Unk_14afe60_Self_18* p1 = l1.m_ptr;
        self->field_18 = p1;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_14afe60_Self_18_48*>(&p1->field_48)->vf2();
            if (self->field_20 != 0 || self->field_a0 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p1), self->field_10, true);
            }
            reinterpret_cast<Unk_14afe60_Self_18_48*>(&p1->field_48)->vf3();
        }
        if (l0.field_18 != 0) {
            Unk_14afe60_Local80_0* p2 = l0.field_0;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_14afe60_Local80_0_48*>(&p2->field_48)->vf3();
                l0.field_0 = nullptr;
            }
        }
        Unk_14afe60_Local80_20* p3 = l0.field_20;
        l0.field_0 = nullptr;
        l0.field_8 = 0xcbf29ce484222645;
        l0.field_10 = "";
        l0.field_18 = 0;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_14afe60_Local80_20_48*>(&p3->field_48)->vf3();
            l0.field_20 = nullptr;
        }
    }
    {
        Unk_14afe60_Local80_ l2 = Unk_e884e0("bin/appli/context/bin/context_00_lyt.bin");
        new (&l1) Unk_239a418_Ref<Unk_239a360>(
            Unk_24ba738->Load<Unk_c4a100_File>(1, *reinterpret_cast<Unk_5e5840_Key*>(&l2), 0,
                                               static_cast<Unk_239a418_Allocator*>(a1), nullptr));
        Unk_14afe60_Self_18* p4 = self->field_128;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_14afe60_Self_18_48*>(&p4->field_48)->vf3();
            self->field_128 = nullptr;
        }
        Unk_14afe60_Self_18* p5 = l1.m_ptr;
        self->field_128 = p5;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_14afe60_Self_18_48*>(&p5->field_48)->vf2();
            if (self->field_130 != 0 || self->field_1b0 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p5), self->field_120, true);
            }
            reinterpret_cast<Unk_14afe60_Self_18_48*>(&p5->field_48)->vf3();
        }
        if (l2.field_18 != 0) {
            Unk_14afe60_Local80__0* p6 = l2.field_0;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_14afe60_Local80__0_48*>(&p6->field_48)->vf3();
                l2.field_0 = nullptr;
            }
        }
        Unk_14afe60_Local80__20* p7 = l2.field_20;
        l2.field_0 = nullptr;
        l2.field_8 = 0xcbf29ce484222645;
        l2.field_10 = "";
        l2.field_18 = 0;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_14afe60_Local80__20_48*>(&p7->field_48)->vf3();
            l2.field_20 = nullptr;
        }
    }
    Unk_14b5b70(reinterpret_cast<Unk_14b5b70_Self*>(Unk_24ba628), 0, a1);
    Unk_14b5b70(reinterpret_cast<Unk_14b5b70_Self*>(Unk_24ba628), 1, a1);
    Unk_14b5b70(reinterpret_cast<Unk_14b5b70_Self*>(Unk_24ba628), 2, a1);
    Unk_14b5b70(reinterpret_cast<Unk_14b5b70_Self*>(Unk_24ba628), 3, a1);
    Unk_14b5b70(reinterpret_cast<Unk_14b5b70_Self*>(Unk_24ba628), 4, a1);
    Unk_14b5b70(reinterpret_cast<Unk_14b5b70_Self*>(Unk_24ba628), 5, a1);
    Unk_14b5b70(reinterpret_cast<Unk_14b5b70_Self*>(Unk_24ba628), 6, a1);
    Unk_14b5b70(reinterpret_cast<Unk_14b5b70_Self*>(Unk_24ba628), 7, a1);
    {
        Unk_14afe60_Local80__ l3 = Unk_948390("bin/appli/icon_pokemon/pokecaplist.bin");
        new (&l1) Unk_239a418_Ref<Unk_239a360>(
            Unk_24ba738->Load<Unk_2399fa8>(1, *reinterpret_cast<Unk_5e5840_Key*>(&l3), 0,
                                           static_cast<Unk_239a418_Allocator*>(a1), nullptr));
        Unk_14afe60_Self_18* p8 = self->field_248;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_14afe60_Self_18_48*>(&p8->field_48)->vf3();
            self->field_248 = nullptr;
        }
        Unk_14afe60_Self_18* p9 = l1.m_ptr;
        self->field_248 = p9;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_14afe60_Self_18_48*>(&p9->field_48)->vf2();
            if (self->field_250 != 0 || self->field_2d0 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p9), self->field_240, true);
            }
            reinterpret_cast<Unk_14afe60_Self_18_48*>(&p9->field_48)->vf3();
        }
        if (l3.field_18 != 0) {
            Unk_14afe60_Local80___0* p10 = l3.field_0;
            if (p10 != nullptr) {
                reinterpret_cast<Unk_14afe60_Local80___0_48*>(&p10->field_48)->vf3();
                l3.field_0 = nullptr;
            }
        }
        Unk_14afe60_Local80___20* p11 = l3.field_20;
        l3.field_0 = nullptr;
        l3.field_8 = 0xcbf29ce484222645;
        l3.field_10 = "";
        l3.field_18 = 0;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_14afe60_Local80___20_48*>(&p11->field_48)->vf3();
            l3.field_20 = nullptr;
        }
    }
    Unk_14afe60_Local80___ l4 = Unk_96e0d0("bin/appli/live_comm/data_table/live_comm_stamp.prmb");
    new (&l1) Unk_239a418_Ref<Unk_239a360>(
        Unk_24ba738->Load<Unk_2399fa8>(1, *reinterpret_cast<Unk_5e5840_Key*>(&l4), 0,
                                       static_cast<Unk_239a418_Allocator*>(a1), nullptr));
    Unk_14afe60_Self_18* p12 = self->field_358;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_14afe60_Self_18_48*>(&p12->field_48)->vf3();
        self->field_358 = nullptr;
    }
    Unk_14afe60_Self_18* p13 = l1.m_ptr;
    self->field_358 = p13;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_14afe60_Self_18_48*>(&p13->field_48)->vf2();
        if (self->field_360 != 0 || self->field_3e0 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p13), self->field_350, true);
        }
        reinterpret_cast<Unk_14afe60_Self_18_48*>(&p13->field_48)->vf3();
    }
    if (l4.field_18 != 0) {
        Unk_14afe60_Local80____0* p14 = l4.field_0;
        if (p14 != nullptr) {
            reinterpret_cast<Unk_14afe60_Local80____0_48*>(&p14->field_48)->vf3();
            l4.field_0 = nullptr;
        }
    }
    Unk_14afe60_Local80____20* p15 = l4.field_20;
    l4.field_0 = nullptr;
    l4.field_8 = 0xcbf29ce484222645;
    l4.field_10 = "";
    l4.field_18 = 0;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_14afe60_Local80____20_48*>(&p15->field_48)->vf3();
        l4.field_20 = nullptr;
    }
    Unk_24ba5a8_Data_0_80* p16 = Unk_24ba5a8->field_80;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_80_48*>(&p16->field_48)->vf2();
    }
    l1.m_ptr = Unk_23f5ec0;
    l4.field_0 = nullptr;
    Unk_14afe60_Local88 l5;
    new (&l5) Unk_14afe60_Local88(Unk_14b0b20(reinterpret_cast<Unk_239a418*>(p16), a1, &l4, &l1));
    Unk_14afe60_Local80____0* p17 = l4.field_0;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_14afe60_Local80____0_48*>(&p17->field_48)->vf3();
        l4.field_0 = nullptr;
    }
    Unk_14afe60_Local88_0* p18 = l5.field_0;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_14afe60_Local88_0_48*>(&p18->field_48)->vf3();
        l5.field_0 = nullptr;
    }
    l1.m_ptr = Unk_23f5ec0;
    l4.field_0 = nullptr;
    Unk_14afe60_Local90 l6;
    new (&l6) Unk_14afe60_Local90(Unk_14b0e20(reinterpret_cast<Unk_239a418*>(p16), a1, &l4, &l1));
    Unk_14afe60_Local80____0* p19 = l4.field_0;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_14afe60_Local80____0_48*>(&p19->field_48)->vf3();
        l4.field_0 = nullptr;
    }
    Unk_14afe60_Local90_0* p20 = l6.field_0;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_14afe60_Local90_0_48*>(&p20->field_48)->vf3();
        l6.field_0 = nullptr;
    }
    l1.m_ptr = Unk_23f5ec0;
    l4.field_0 = nullptr;
    Unk_14afe60_Local98 l7;
    new (&l7) Unk_14afe60_Local98(Unk_14b1120(reinterpret_cast<Unk_239a418*>(p16), a1, &l4, &l1));
    Unk_14afe60_Local80____0* p21 = l4.field_0;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_14afe60_Local80____0_48*>(&p21->field_48)->vf3();
        l4.field_0 = nullptr;
    }
    Unk_14afe60_Local98_0* p22 = l7.field_0;
    u64 v0;
    if (p22 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14afe60_Local98_0_48*>(&p22->field_48)->vf3();
        l7.field_0 = nullptr;
        v0 = r0;
    } else {
        v0 = 0;
    }
    if (p16 == nullptr) {
        return v0;
    }
    return reinterpret_cast<Unk_24ba5a8_Data_0_80_48*>(&p16->field_48)->vf3();
}
