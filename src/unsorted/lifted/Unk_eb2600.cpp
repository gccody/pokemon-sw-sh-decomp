// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_23f5ec8;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
template <class A>
struct Unk_Freer {
    A field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_eb2600_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb2600_Self_148;
struct Unk_eb2600_Self_150;
struct Unk_eb2600_Self {
    u64 _0[0x29];
    Unk_eb2600_Self_148* field_148;
    Unk_eb2600_Self_150* field_150;
};
PKMN_OFFSET_ASSERT(Unk_eb2600_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_eb2600_Self, field_150, 0x150);
struct Unk_eb2600_Local38;
struct Unk_eb2600_Self_148_60;
struct Unk_eb2600_Self_148 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_eb2600_Local38 vf2();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x10];
    Unk_eb2600_Self_148_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_eb2600_Self_148, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_eb2600_Self_148, field_60, 0x60);
struct Unk_eb2600_Self_150_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb2600_Self_148_60_60;
struct Unk_eb2600_Self_148_60 {
    u64 _0[0xb];
    Unk_eb2600_Self_150* field_58;
    Unk_eb2600_Self_148_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_eb2600_Self_148_60, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_eb2600_Self_148_60, field_60, 0x60);
struct Unk_eb2600_Self_148_60_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb2600_Local38__0;
template <>
struct Unk_239a418_Ref<Unk_23f5ec8> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_eb2600_Local38__0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23f5ec8>, m_ptr, 0x0);
struct Unk_eb2600_Local38__0_60 {
    u64 _0[0xc];
    Unk_eb2600_Self_148* field_60;
};
PKMN_OFFSET_ASSERT(Unk_eb2600_Local38__0_60, field_60, 0x60);
struct Unk_eb2600_Local38__0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb2600_Local38 {
    Unk_eb2600_Local38() {}
    Unk_eb2600_Local38(const Unk_eb2600_Local38&);
    Unk_eb2600_Self_150* field_0;
};
PKMN_OFFSET_ASSERT(Unk_eb2600_Local38, field_0, 0x0);
struct Unk_eb2600_Local38__0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_eb2600_Local38__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_eb2600_Local38__0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_eb2600_Local38__0, field_60, 0x60);
struct Unk_eb2600_Self_150 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb2600_Self_150, field_48, 0x48);
struct Unk_eb2600_Self_148_60_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb2600_Self_148_60_60, field_48, 0x48);
struct Unk_ebccd0_Self_28;
struct Unk_ebccd0_Self_30;
struct Unk_ebccd0_Self_48;
struct Unk_ebccd0_Self_50;
struct Unk_ebccd0_Self {
    u64 field_0;
    struct {
        u8 field_8[0x20];
    };
    Unk_ebccd0_Self_28* field_28;
    Unk_Freer<Unk_ebccd0_Self_30*> field_30;
    Unk_ebccd0_Self_48* field_48;
    Unk_Freer<Unk_ebccd0_Self_50*> field_50;
};
PKMN_OFFSET_ASSERT(Unk_ebccd0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ebccd0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ebccd0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ebccd0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ebccd0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ebccd0_Self, field_50, 0x50);
struct Unk_ebccd0_Local50;
struct Unk_ebccd0_Local50_;
struct Unk_ebccd0_Local50__;
struct Unk_ebccd0_Arg1 {
    virtual Unk_ebccd0_Local50 vf0();
    virtual Unk_ebccd0_Local50_ vf1();
    virtual Unk_ebccd0_Local50__ vf2();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_ebccd0_Arg1, field_8, 0x8);
struct Unk_ebccd0_Local50 {
    u64 _0[0x4];
};
struct Unk_ebccd0_Local50_ {
    Unk_ebccd0_Self_28* field_0;
    Unk_Freer<Unk_ebccd0_Self_30*> field_8;
};
PKMN_OFFSET_ASSERT(Unk_ebccd0_Local50_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ebccd0_Local50_, field_8, 0x8);
struct Unk_ebccd0_Self_28_0 {
    u64 _0[0xa];
    u8 field_50;
};
PKMN_OFFSET_ASSERT(Unk_ebccd0_Self_28_0, field_50, 0x50);
struct Unk_ebccd0_Self_28_18;
struct Unk_ebccd0_Self_28 {
    Unk_ebccd0_Self_28_0* field_0;
    Unk_ebccd0_Self_28_0* field_8;
    u64 field_10;
    Unk_ebccd0_Self_28_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ebccd0_Self_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ebccd0_Self_28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ebccd0_Self_28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ebccd0_Self_28, field_18, 0x18);
struct Unk_ebccd0_Self_28_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ebccd0_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ebccd0_Local50__ {
    Unk_ebccd0_Self_48* field_0;
    Unk_Freer<Unk_ebccd0_Self_50*> field_8;
};
PKMN_OFFSET_ASSERT(Unk_ebccd0_Local50__, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ebccd0_Local50__, field_8, 0x8);
struct Unk_ebccd0_Self_48_0 {
    u64 _0[0xa];
    u8 field_50;
};
PKMN_OFFSET_ASSERT(Unk_ebccd0_Self_48_0, field_50, 0x50);
struct Unk_ebccd0_Self_48_18;
struct Unk_ebccd0_Self_48 {
    Unk_ebccd0_Self_48_0* field_0;
    Unk_ebccd0_Self_48_0* field_8;
    u64 field_10;
    Unk_ebccd0_Self_48_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ebccd0_Self_48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ebccd0_Self_48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ebccd0_Self_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ebccd0_Self_48, field_18, 0x18);
struct Unk_ebccd0_Self_48_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ebccd0_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);

// 0x7100eb2600
void Unk_eb2600(void* a0, void* a1) {
    Unk_eb2600_Self* self = static_cast<Unk_eb2600_Self*>(a0);
    Unk_eb2600_Self_148** p1_ = static_cast<Unk_eb2600_Self_148**>(a1);
    if (self->field_148 != nullptr) {
        {
            Unk_239a418_Ref<Unk_23f5ec8> l0 =
                Unk_Lock<Unk_23f5ec8>(reinterpret_cast<Unk_239a418_Handle*>(self->field_150));
            Unk_eb2600_Local38__0_60* p0 = l0.m_ptr->field_60;
            Unk_eb2600_Self_148* p1 = *p1_;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_eb2600_Self_148_48*>(&p1->field_48)->vf2();
            }
            Unk_eb2600_Self_148* p2 = p0->field_60;
            p0->field_60 = p1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_eb2600_Self_148_48*>(&p2->field_48)->vf3();
            }
            Unk_eb2600_Local38__0* p3 = l0.m_ptr;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_eb2600_Local38__0_48*>(&p3->field_48)->vf3();
                l0.m_ptr = nullptr;
            }
        }
        Unk_eb2600_Self_148_60* p4 = (*p1_)->field_60;
        Unk_eb2600_Self_150* p5 = self->field_150;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_eb2600_Self_150_48*>(&p5->field_48)->vf2();
        }
        Unk_eb2600_Self_150* p6 = p4->field_58;
        p4->field_58 = p5;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_eb2600_Self_150_48*>(&p6->field_48)->vf3();
        }
        Unk_eb2600_Self_148_60* p7 = (*p1_)->field_60;
        Unk_eb2600_Self_148_60_60* p8 = p7->field_60;
        p7->field_60 = nullptr;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_eb2600_Self_148_60_60_48*>(&p8->field_48)->vf3();
        }
        {
            Unk_eb2600_Local38 l1 = (*p1_)->vf2();
            Unk_eb2600_Self_150* p9 = self->field_150;
            if (p9 != nullptr) {
                reinterpret_cast<Unk_eb2600_Self_150_48*>(&p9->field_48)->vf3();
                self->field_150 = nullptr;
            }
            self->field_150 = l1.field_0;
        }
        return;
    }
    Unk_eb2600_Self_148* p10 = Unk_Copied(*p1_);
    Unk_eb2600_Self_148* p11 = self->field_148;
    self->field_148 = p10;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_eb2600_Self_148_48*>(&p11->field_48)->vf3();
    }
    Unk_eb2600_Local38 l2 = (*p1_)->vf2();
    Unk_eb2600_Self_150* p12 = self->field_150;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_eb2600_Self_150_48*>(&p12->field_48)->vf3();
        self->field_150 = nullptr;
    }
    self->field_150 = l2.field_0;
    Unk_eb2600_Self_148_60* p13 = (*p1_)->field_60;
    Unk_eb2600_Self_150* p14 = p13->field_58;
    p13->field_58 = nullptr;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_eb2600_Self_150_48*>(&p14->field_48)->vf3();
    }
    Unk_eb2600_Self_148_60* p15 = (*p1_)->field_60;
    Unk_eb2600_Self_148_60_60* p16 = p15->field_60;
    p15->field_60 = nullptr;
    if (p16 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_eb2600_Self_148_60_60_48*>(&p16->field_48)->vf3();
}

// 0x7100ebccd0
void Unk_ebccd0(Unk_ebccd0_Self* a0, void* a1) {
    Unk_ebccd0_Arg1* p1_ = static_cast<Unk_ebccd0_Arg1*>(a1);
    memset(&a0->field_48, 0, 0x20);
    a0->field_0 = 0;
    memset(a0->field_8, 0, 0x40);
    a0->field_0 = p1_->field_8;
    {
        Unk_ebccd0_Local50 l0 = p1_->vf0();
        *reinterpret_cast<Unk_Block<0x20>*>(a0->field_8) = *reinterpret_cast<Unk_Block<0x20>*>(&l0);
    }
    {
        Unk_ebccd0_Local50_ l1 = p1_->vf1();
        Unk_ebccd0_Self_28* p0 = l1.field_0;
        l1.field_0 = nullptr;
        Unk_ebccd0_Self_28* p1 = a0->field_28;
        a0->field_28 = p0;
        if (p1 != nullptr) {
            Unk_ebccd0_Self_28_0* p2 = p1->field_0;
            if (p2 != nullptr) {
                Unk_ebccd0_Self_28_0* p3 = p1->field_8;
                Unk_ebccd0_Self_28_0* p7;
                if (p3 != p2) {
                    Unk_ebccd0_Self_28_0* p4 = p3;
                    do {
                        Unk_ebccd0_Self_28_0* p5 = reinterpret_cast<Unk_ebccd0_Self_28_0*>(
                            reinterpret_cast<u8*>(p4) - 0x98);
                        if (p5->field_50 != 0) {
                            p5->field_50 = 0;
                        }
                        p4 = p5;
                    } while (p2 != p4);
                    Unk_ebccd0_Self_28_0* p6 = p1->field_0;
                    p7 = p6;
                } else {
                    p7 = p2;
                }
                p1->field_8 = p2;
                p1->field_18->vf3(p7, p1->field_10 - reinterpret_cast<u64>(p7), 8);
            }
            a0->field_30.field_0->vf3(p1, a0->field_30.field_8, a0->field_30.field_10);
            Unk_ebccd0_Self_28* p8 = l1.field_0;
            a0->field_30 = l1.field_8;
            l1.field_0 = nullptr;
            if (p8 != nullptr) {
                Unk_ebccd0_Self_28_0* p9 = p8->field_0;
                if (p9 != nullptr) {
                    Unk_ebccd0_Self_28_0* p10 = p8->field_8;
                    Unk_ebccd0_Self_28_0* p14;
                    if (p10 != p9) {
                        Unk_ebccd0_Self_28_0* p11 = p10;
                        do {
                            Unk_ebccd0_Self_28_0* p12 = reinterpret_cast<Unk_ebccd0_Self_28_0*>(
                                reinterpret_cast<u8*>(p11) - 0x98);
                            if (p12->field_50 != 0) {
                                p12->field_50 = 0;
                            }
                            p11 = p12;
                        } while (p9 != p11);
                        Unk_ebccd0_Self_28_0* p13 = p8->field_0;
                        p14 = p13;
                    } else {
                        p14 = p9;
                    }
                    p8->field_8 = p9;
                    p8->field_18->vf3(p14, p8->field_10 - reinterpret_cast<u64>(p14), 8);
                }
                l1.field_8.field_0->vf3(p8, l1.field_8.field_8, l1.field_8.field_10);
            }
        } else {
            *reinterpret_cast<Unk_Block<0x18>*>(&a0->field_30.field_0) =
                *reinterpret_cast<Unk_Block<0x18>*>(&l1.field_8.field_0);
            l1.field_0 = nullptr;
        }
    }
    Unk_ebccd0_Local50__ l2 = p1_->vf2();
    Unk_ebccd0_Self_48* p15 = l2.field_0;
    l2.field_0 = nullptr;
    Unk_ebccd0_Self_48* p16 = a0->field_48;
    a0->field_48 = p15;
    if (p16 != nullptr) {
        Unk_ebccd0_Self_48_0* p17 = p16->field_0;
        if (p17 != nullptr) {
            Unk_ebccd0_Self_48_0* p18 = p16->field_8;
            Unk_ebccd0_Self_48_0* p22;
            if (p18 != p17) {
                Unk_ebccd0_Self_48_0* p19 = p18;
                do {
                    Unk_ebccd0_Self_48_0* p20 =
                        reinterpret_cast<Unk_ebccd0_Self_48_0*>(reinterpret_cast<u8*>(p19) - 0x98);
                    if (p20->field_50 != 0) {
                        p20->field_50 = 0;
                    }
                    p19 = p20;
                } while (p17 != p19);
                Unk_ebccd0_Self_48_0* p21 = p16->field_0;
                p22 = p21;
            } else {
                p22 = p17;
            }
            p16->field_8 = p17;
            p16->field_18->vf3(p22, p16->field_10 - reinterpret_cast<u64>(p22), 8);
        }
        a0->field_50.field_0->vf3(p16, a0->field_50.field_8, a0->field_50.field_10);
        Unk_ebccd0_Self_48* p23 = l2.field_0;
        a0->field_50 = l2.field_8;
        l2.field_0 = nullptr;
        if (p23 == nullptr) {
            return;
        }
        Unk_ebccd0_Self_48_0* p24 = p23->field_0;
        if (p24 != nullptr) {
            Unk_ebccd0_Self_48_0* p25 = p23->field_8;
            Unk_ebccd0_Self_48_0* p29;
            if (p25 != p24) {
                Unk_ebccd0_Self_48_0* p26 = p25;
                do {
                    Unk_ebccd0_Self_48_0* p27 =
                        reinterpret_cast<Unk_ebccd0_Self_48_0*>(reinterpret_cast<u8*>(p26) - 0x98);
                    if (p27->field_50 != 0) {
                        p27->field_50 = 0;
                    }
                    p26 = p27;
                } while (p24 != p26);
                Unk_ebccd0_Self_48_0* p28 = p23->field_0;
                p29 = p28;
            } else {
                p29 = p24;
            }
            p23->field_8 = p24;
            p23->field_18->vf3(p29, p23->field_10 - reinterpret_cast<u64>(p29), 8);
        }
        l2.field_8.field_0->vf3(p23, l2.field_8.field_8, l2.field_8.field_10);
        return;
    }
    *reinterpret_cast<Unk_Block<0x18>*>(&a0->field_50.field_0) =
        *reinterpret_cast<Unk_Block<0x18>*>(&l2.field_8.field_0);
    l2.field_0 = nullptr;
}
