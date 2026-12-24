// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a360;
struct Unk_239a360_Weak;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_239a660;
struct Unk_23f4660_Name;
struct Unk_5e5840_Key;
template <typename>
struct Unk_239a418_Ref;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_1307de0_Self_68;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_1307de0_Self_68* field_0;
    u8 _8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_1307de0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1307de0_Self_78;
struct Unk_1307de0_Self_188;
struct Unk_1307de0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x58];
    Unk_1307de0_Self_68* field_68;
    u8 field_70[0x8];
    Unk_1307de0_Self_78* field_78;
    u64 field_80;
    u8 _88[0x78];
    u64 field_100;
    u8 _108[0x78];
    u8 field_180[0x8];
    Unk_1307de0_Self_188* field_188;
    u64 field_190;
    u8 _198[0x78];
    u64 field_210;
};
PKMN_OFFSET_ASSERT(Unk_1307de0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1307de0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1307de0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1307de0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1307de0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1307de0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1307de0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1307de0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_1307de0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1307de0_Self, field_210, 0x210);
struct Unk_1307de0_Local88__0;
struct Unk_1307de0_Local88__20;
struct Unk_1307de0_Local88_ {
    Unk_1307de0_Local88__0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_1307de0_Local88__20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1307de0_Local88_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1307de0_Local88_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1307de0_Local88_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1307de0_Local88_, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1307de0_Local88_, field_20, 0x20);
struct Unk_1307de0_Local58 {
    Unk_1307de0_Local58() {}
    Unk_1307de0_Local58(const Unk_1307de0_Local58&);
    Unk_1307de0_Self_78* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1307de0_Local58, field_0, 0x0);
struct Unk_1307de0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1307de0_Local88__0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1307de0_Local88__20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1307de0_Local88___0;
struct Unk_1307de0_Local88___20;
struct Unk_1307de0_Local88__ {
    Unk_1307de0_Local88___0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_1307de0_Local88___20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1307de0_Local88__, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1307de0_Local88__, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1307de0_Local88__, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1307de0_Local88__, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1307de0_Local88__, field_20, 0x20);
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
    Unk_1307de0_Self_188* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a360>, m_ptr, 0x0);
struct Unk_1307de0_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1307de0_Local88___0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1307de0_Local88___20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1307de0_Arg1 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1307de0_Arg1, field_8, 0x8);
struct Unk_1307de0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1307de0_Self_68, field_48, 0x48);
struct Unk_1307de0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1307de0_Self_78, field_48, 0x48);
struct Unk_1307de0_Local88__0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1307de0_Local88__0, field_48, 0x48);
struct Unk_1307de0_Local88__20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1307de0_Local88__20, field_48, 0x48);
struct Unk_1307de0_Self_188 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1307de0_Self_188, field_48, 0x48);
struct Unk_1307de0_Local88___0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1307de0_Local88___0, field_48, 0x48);
struct Unk_1307de0_Local88___20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1307de0_Local88___20, field_48, 0x48);
Unk_1307de0_Local88_ Unk_130b6b0(void*, u32);
Unk_1307de0_Local58 Unk_5dd790(void*, u32, const Unk_23f4660_Name&, u32, void*, void*);
void Unk_5e2930(Unk_239a418*, void*, bool);
Unk_1307de0_Local88__ Unk_130be10(void*, u32);
void Unk_5e26a0(Unk_239a418*);
void Unk_1308200(void*);
extern Unk_239a528* Unk_24ba738;
template <class T0, class T1, class T2, class T3, class T4>
inline void Unk_1307de0_Part(T0& p5, T1& l1, T2& p4, T3& self, T4& p7) {
    Unk_1307de0_Local58 l2 =
        Unk_5dd790(p5, 1, *reinterpret_cast<Unk_23f4660_Name*>(&l1), 0, p4, nullptr);
    Unk_1307de0_Self_78* p6 = self->field_78;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1307de0_Self_78_48*>(&p6->field_48)->vf3();
        self->field_78 = nullptr;
    }
    p7 = l2.field_0;
}

// 0x7101307de0
void Unk_1307de0(void* a0, void* a1, u32 a2, bool a3) {
    Unk_1307de0_Local88__ l3;
    Unk_1307de0_Self* self = static_cast<Unk_1307de0_Self*>(a0);
    Unk_1307de0_Arg1* p1_ = static_cast<Unk_1307de0_Arg1*>(a1);
    void* p0 = p1_->field_8;
    Unk_1307de0_Self_68* p2;
    {
        Unk_d0c0_String l0(static_cast<const char*>(p0));
        Unk_1307de0_Self_68* p1 = self->field_68;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1307de0_Self_68_48*>(&p1->field_48)->vf3();
            self->field_68 = nullptr;
        }
        p2 = l0.field_0;
    }
    void* p3 = self->field_70;
    self->field_68 = p2;
    if (a3) {
        {
            Unk_1307de0_Local88_ l1 = Unk_130b6b0(p1_, a2);
            void* p4 = self->field_8;
            Unk_239a528* p5 = Unk_24ba738;
            Unk_1307de0_Self_78* p7;
            Unk_1307de0_Part(p5, l1, p4, self, p7);
            self->field_78 = p7;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_1307de0_Self_78_48*>(&p7->field_48)->vf2();
                u64 v0 = self->field_80;
                if (v0 != 0 || self->field_100 != 0) {
                    Unk_5e2930(reinterpret_cast<Unk_239a418*>(p7), p3, true);
                }
                reinterpret_cast<Unk_1307de0_Self_78_48*>(&p7->field_48)->vf3();
            }
            u64 v1 = l1.field_18;
            if (v1 != 0) {
                Unk_1307de0_Local88__0* p8 = l1.field_0;
                if (p8 != nullptr) {
                    reinterpret_cast<Unk_1307de0_Local88__0_48*>(&p8->field_48)->vf3();
                    l1.field_0 = nullptr;
                }
            }
            Unk_1307de0_Local88__20* p9 = l1.field_20;
            l1.field_0 = nullptr;
            l1.field_8 = 0xcbf29ce484222645;
            l1.field_10 = "";
            l1.field_18 = 0;
            if (p9 != nullptr) {
                reinterpret_cast<Unk_1307de0_Local88__20_48*>(&p9->field_48)->vf3();
                l1.field_20 = nullptr;
            }
        }
        {
            new (&l3) Unk_1307de0_Local88__(Unk_130be10(p1_, a2));
            void* p10 = self->field_8;
            Unk_239a528* p11 = Unk_24ba738;
            Unk_239a418_Ref<Unk_239a360> l4 =
                p11->Load<Unk_239a660>(1, *reinterpret_cast<Unk_5e5840_Key*>(&l3), 0,
                                       static_cast<Unk_239a418_Allocator*>(p10), nullptr);
            Unk_1307de0_Self_188* p12 = self->field_188;
            if (p12 != nullptr) {
                reinterpret_cast<Unk_1307de0_Self_188_48*>(&p12->field_48)->vf3();
                self->field_188 = nullptr;
            }
            Unk_1307de0_Self_188* p13 = l4.m_ptr;
            self->field_188 = p13;
            if (p13 != nullptr) {
                reinterpret_cast<Unk_1307de0_Self_188_48*>(&p13->field_48)->vf2();
                u64 v2 = self->field_190;
                if (v2 != 0 || self->field_210 != 0) {
                    Unk_5e2930(reinterpret_cast<Unk_239a418*>(p13), self->field_180, true);
                }
                reinterpret_cast<Unk_1307de0_Self_188_48*>(&p13->field_48)->vf3();
            }
            u64 v3 = l3.field_18;
            if (v3 != 0) {
                Unk_1307de0_Local88___0* p14 = Unk_Get(l3.field_0);
                if (p14 != nullptr) {
                    reinterpret_cast<Unk_1307de0_Local88___0_48*>(&p14->field_48)->vf3();
                    l3.field_0 = nullptr;
                }
            }
            Unk_1307de0_Local88___20* p15 = l3.field_20;
            l3.field_0 = nullptr;
            l3.field_8 = 0xcbf29ce484222645;
            l3.field_10 = "";
            l3.field_18 = 0;
            if (p15 == nullptr) {
                return;
            }
            reinterpret_cast<Unk_1307de0_Local88___20_48*>(&p15->field_48)->vf3();
            l3.field_20 = nullptr;
        }
        return;
    }
    {
        Unk_1307de0_Local88_ l5 = Unk_130b6b0(p1_, a2);
        void* p16 = self->field_8;
        Unk_239a528* p17 = Unk_24ba738;
        Unk_1307de0_Self_78* p19;
        {
            Unk_1307de0_Local58 l6 =
                Unk_5dd790(p17, 0, *reinterpret_cast<Unk_23f4660_Name*>(&l5), 0, p16, nullptr);
            Unk_1307de0_Self_78* p18 = self->field_78;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_1307de0_Self_78_48*>(&p18->field_48)->vf3();
                self->field_78 = nullptr;
            }
            p19 = l6.field_0;
        }
        self->field_78 = p19;
        if (p19 != nullptr) {
            reinterpret_cast<Unk_1307de0_Self_78_48*>(&p19->field_48)->vf2();
            u64 v4 = self->field_80;
            if (v4 != 0 || self->field_100 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p19), p3, true);
            }
            Unk_5e26a0(reinterpret_cast<Unk_239a418*>(p19));
            reinterpret_cast<Unk_1307de0_Self_78_48*>(&p19->field_48)->vf3();
        }
        u64 v5 = l5.field_18;
        if (v5 != 0) {
            Unk_1307de0_Local88__0* p20 = l5.field_0;
            if (p20 != nullptr) {
                reinterpret_cast<Unk_1307de0_Local88__0_48*>(&p20->field_48)->vf3();
                l5.field_0 = nullptr;
            }
        }
        Unk_1307de0_Local88__20* p21 = l5.field_20;
        l5.field_0 = nullptr;
        l5.field_8 = 0xcbf29ce484222645;
        l5.field_10 = "";
        l5.field_18 = 0;
        if (p21 != nullptr) {
            reinterpret_cast<Unk_1307de0_Local88__20_48*>(&p21->field_48)->vf3();
            l5.field_20 = nullptr;
        }
    }
    Unk_1307de0_Local88__ l7 = Unk_130be10(p1_, a2);
    void* p22 = self->field_8;
    Unk_239a528* p23 = Unk_24ba738;
    Unk_239a418_Ref<Unk_239a360> l8 =
        p23->Load<Unk_239a660>(0, *reinterpret_cast<Unk_5e5840_Key*>(&l7), 0,
                               static_cast<Unk_239a418_Allocator*>(p22), nullptr);
    Unk_1307de0_Self_188* p24 = self->field_188;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_1307de0_Self_188_48*>(&p24->field_48)->vf3();
        self->field_188 = nullptr;
    }
    Unk_1307de0_Self_188* p25 = l8.m_ptr;
    self->field_188 = p25;
    if (p25 != nullptr) {
        reinterpret_cast<Unk_1307de0_Self_188_48*>(&p25->field_48)->vf2();
        u64 v6 = self->field_190;
        if (v6 != 0 || self->field_210 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p25), self->field_180, true);
        }
        Unk_5e26a0(reinterpret_cast<Unk_239a418*>(p25));
        reinterpret_cast<Unk_1307de0_Self_188_48*>(&p25->field_48)->vf3();
    }
    u64 v7 = l7.field_18;
    if (v7 != 0) {
        Unk_1307de0_Local88___0* p26 = l7.field_0;
        if (p26 != nullptr) {
            reinterpret_cast<Unk_1307de0_Local88___0_48*>(&p26->field_48)->vf3();
            l7.field_0 = nullptr;
        }
    }
    Unk_1307de0_Local88___20* p27 = l7.field_20;
    l7.field_0 = nullptr;
    l7.field_18 = 0;
    l7.field_8 = 0xcbf29ce484222645;
    l7.field_10 = "";
    if (p27 != nullptr) {
        reinterpret_cast<Unk_1307de0_Local88___20_48*>(&p27->field_48)->vf3();
        l7.field_20 = nullptr;
    }
    Unk_1308200(self);
}
