// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a360;
struct Unk_239a360_Weak;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_5cfad0_Literal;
struct Unk_5e5840_Key;
struct Unk_b77710_File;
template <typename>
struct Unk_239a418_Ref;
struct Unk_1212480_Local80_0;
struct Unk_1212480_Local80_20;
struct Unk_1212480_Local80 {
    Unk_1212480_Local80_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_1212480_Local80_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1212480_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1212480_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1212480_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1212480_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1212480_Local80, field_20, 0x20);
struct Unk_239a528 {
    template <class T0, class... T1>
    Unk_239a418_Ref<Unk_239a360> Load(u32,
                                      const Unk_5e5840_Key&,
                                      s32,
                                      Unk_239a418_Allocator*,
                                      const Unk_239a360_Weak*,
                                      T1&&...);
};
struct Unk_1212480_Self_18;
template <>
struct Unk_239a418_Ref<Unk_239a360> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_1212480_Self_18* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a360>, m_ptr, 0x0);
struct Unk_1212480_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1212480_Self {
    void* field_0;
    u8 _8[0x8];
    u8 field_10[0x8];
    Unk_1212480_Self_18* field_18;
    u64 field_20;
    u8 _28[0x78];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1212480_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1212480_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1212480_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1212480_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1212480_Self, field_a0, 0xa0);
struct Unk_1212480_Local80_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1212480_Local80_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1212480_Local50_8;
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418*, const u8*);
    Unk_5e3870() {}
    u64 _0[0x1];
    Unk_1212480_Local50_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5e3870, field_8, 0x8);
struct Unk_1212480_Local50_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1212480_Arg2_8;
struct Unk_1212480_Arg2 {
    u64 _0[0x1];
    Unk_1212480_Arg2_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1212480_Arg2, field_8, 0x8);
struct Unk_1212480_Arg2_8 {
    u64 _0[0x32];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_1212480_Arg2_8, field_190, 0x190);
struct Unk_1212480_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1212480_Self_18, field_48, 0x48);
struct Unk_1212480_Local80_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1212480_Local80_0, field_48, 0x48);
struct Unk_1212480_Local80_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1212480_Local80_20, field_48, 0x48);
struct Unk_1212480_Local50_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1212480_Local50_8, field_48, 0x48);
Unk_1212480_Local80 Unk_1306f20(const Unk_5cfad0_Literal&);
void Unk_5e2930(Unk_239a418*, void*, u32);
extern Unk_239a528* Unk_24ba738;

// 0x7101212480
void Unk_1212480(void* a0, void* a1, void* a2) {
    Unk_1212480_Self* self = static_cast<Unk_1212480_Self*>(a0);
    Unk_1212480_Arg2* p2_ = static_cast<Unk_1212480_Arg2*>(a2);
    void* p0 = self->field_10;
    if (p2_ != nullptr) {
        Unk_1212480_Arg2_8* p1 = p2_->field_8;
        if (p1 != nullptr) {
            void* p2 = p1->field_190;
            {
                Unk_5e3870 l0(reinterpret_cast<Unk_239a418*>(p1), static_cast<const u8*>(p2));
                {
                    Unk_1212480_Local80 l1 = Unk_1306f20(*static_cast<Unk_5cfad0_Literal*>(a1));
                    void* p3 = self->field_0;
                    Unk_239a528* p4 = Unk_24ba738;
                    Unk_239a418_Ref<Unk_239a360> l2 =
                        p4->Load<Unk_b77710_File>(1, *reinterpret_cast<Unk_5e5840_Key*>(&l1), 0,
                                                  static_cast<Unk_239a418_Allocator*>(p3),
                                                  reinterpret_cast<const Unk_239a360_Weak*>(&l0));
                    Unk_1212480_Self_18* p5 = self->field_18;
                    if (p5 != nullptr) {
                        reinterpret_cast<Unk_1212480_Self_18_48*>(&p5->field_48)->vf3();
                        self->field_18 = nullptr;
                    }
                    Unk_1212480_Self_18* p6 = l2.m_ptr;
                    self->field_18 = p6;
                    if (p6 != nullptr) {
                        reinterpret_cast<Unk_1212480_Self_18_48*>(&p6->field_48)->vf2();
                        u64 v0 = self->field_20;
                        if (v0 != 0 || self->field_a0 != 0) {
                            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p6), p0, 1);
                        }
                        reinterpret_cast<Unk_1212480_Self_18_48*>(&p6->field_48)->vf3();
                    }
                    u64 v1 = l1.field_18;
                    if (v1 != 0) {
                        Unk_1212480_Local80_0* p7 = l1.field_0;
                        if (p7 != nullptr) {
                            reinterpret_cast<Unk_1212480_Local80_0_48*>(&p7->field_48)->vf3();
                            l1.field_0 = nullptr;
                        }
                    }
                    Unk_1212480_Local80_20* p8 = l1.field_20;
                    l1.field_0 = nullptr;
                    l1.field_8 = 0xcbf29ce484222645;
                    l1.field_10 = "";
                    l1.field_18 = 0;
                    if (p8 != nullptr) {
                        reinterpret_cast<Unk_1212480_Local80_20_48*>(&p8->field_48)->vf3();
                        l1.field_20 = nullptr;
                    }
                }
                Unk_1212480_Local50_8* p9 = l0.field_8;
                if (p9 != nullptr) {
                    reinterpret_cast<Unk_1212480_Local50_8_48*>(&p9->field_48)->vf3();
                    l0.field_8 = nullptr;
                }
            }
            return;
        }
    }
    {
        Unk_1212480_Local80 l3 = Unk_1306f20(*static_cast<Unk_5cfad0_Literal*>(a1));
        void* p10 = self->field_0;
        Unk_239a528* p11 = Unk_24ba738;
        Unk_239a418_Ref<Unk_239a360> l4 =
            p11->Load<Unk_b77710_File>(1, *reinterpret_cast<Unk_5e5840_Key*>(&l3), 0,
                                       static_cast<Unk_239a418_Allocator*>(p10), nullptr);
        Unk_1212480_Self_18* p12 = self->field_18;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_1212480_Self_18_48*>(&p12->field_48)->vf3();
            self->field_18 = nullptr;
        }
        Unk_1212480_Self_18* p13 = l4.m_ptr;
        self->field_18 = p13;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_1212480_Self_18_48*>(&p13->field_48)->vf2();
            u64 v3 = self->field_20;
            if (v3 != 0 || self->field_a0 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p13), p0, 1);
            }
            reinterpret_cast<Unk_1212480_Self_18_48*>(&p13->field_48)->vf3();
        }
        u64 v4 = l3.field_18;
        if (v4 != 0) {
            Unk_1212480_Local80_0* p14 = l3.field_0;
            if (p14 != nullptr) {
                reinterpret_cast<Unk_1212480_Local80_0_48*>(&p14->field_48)->vf3();
                l3.field_0 = nullptr;
            }
        }
        Unk_1212480_Local80_20* p15 = l3.field_20;
        l3.field_0 = nullptr;
        l3.field_8 = 0xcbf29ce484222645;
        l3.field_10 = "";
        l3.field_18 = 0;
        if (p15 != nullptr) {
            reinterpret_cast<Unk_1212480_Local80_20_48*>(&p15->field_48)->vf3();
            l3.field_20 = nullptr;
        }
    }
}
