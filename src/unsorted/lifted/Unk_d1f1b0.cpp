// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_27d6158_Data_0_b0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual bool vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x150];
    u64 field_1a0;
    u8 _1a8[0x48];
    u64 field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_1f0, 0x1f0);
struct Unk_27d6158_Data_0_b0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_23e1050 {
    u8 _0[0x361];
    bool field_361;
    u8 _362[0x1];
    bool field_363;
};
PKMN_OFFSET_ASSERT(Unk_23e1050, field_361, 0x361);
PKMN_OFFSET_ASSERT(Unk_23e1050, field_363, 0x363);
struct Unk_d29d40_S0 {
    u64 _0[0x1];
};
struct Unk_d29f50_S0 {
    u64 _0[0x1];
};
extern Unk_27d6158_Data_0* Unk_27d6158;
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);

// 0x7100d1f1b0
bool Unk_d1f1b0(void* a0) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    if (p1 == p2) {
        return false;
    }
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0* p4;
    for (;;) {
        p4 = *p3;
        u64 v0 = p4->field_1a0;
        u64 v1 = Unk_Get(*self);
        if (p4 != nullptr && v0 == v1 && !p4->vf17()) {
            break;
        }
        if (p2 == p3 + 1) {
            return false;
        }
        p3 = p3 + 1;
    }
    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf2();
    bool r0 = p4->vf15();
    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf3();
    return r0;
}

// 0x7100d25d00
u64 Unk_d25d00(void* a0) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    if (p1 == p2) {
        return 0xcbf29ce484222645;
    }
    u64 v0 = *self;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0* p4;
    for (;;) {
        p4 = *p3;
        u64 v1 = Unk_Get(p4->field_1a0);
        if (p4 != nullptr && v1 == v0 && !p4->vf17()) {
            break;
        }
        if (p2 == p3 + 1) {
            return 0xcbf29ce484222645;
        }
        p3 = p3 + 1;
    }
    return p4->field_1f0;
}

// 0x7100d29d40
void Unk_d29d40(bool a0) {
    Unk_d29d40_S0 l0;
    Unk_27d6158_Data_0* p0;
    Unk_27d6158_Data_0_b0_0** p1;
    Unk_27d6158_Data_0_b0_0** p2;
    Unk_27d6158_Data_0_b0_0** p3;
    Unk_27d6158_Data_0* p4;
    Unk_27d6158_Data_0_b0_0** p5;
    Unk_27d6158_Data_0_b0_0** p6;
    u64 v0;
    Unk_27d6158_Data_0_b0_0** p7;
    Unk_27d6158_Data_0_b0_0* p8;
    u64 v1;
    Unk_23e1050* r0;
    p0 = Unk_27d6158;
    p1 = p0->field_b0;
    p2 = p0->field_b8;
    if (p1 == p2) {
        return;
    }
    p3 = p1;
    do {
    label0:;
        if (!(*p3)->vf17()) {
            p4 = Unk_27d6158;
            p5 = p4->field_b0;
            p6 = p4->field_b8;
            if (p5 != p6) {
                v0 = (*p3)->field_1a0;
                p7 = p5;
                for (;;) {
                    p8 = *p7;
                    v1 = Unk_Get(p8->field_1a0);
                    if (p8 != nullptr && v1 == v0 && !p8->vf17()) {
                        break;
                    }
                    if (p6 == p7 + 1) {
                        if (static_cast<void*>(p3 + 1) == p2) {
                            return;
                        }
                        p3 = p3 + 1;
                        goto label0;
                    }
                    p7 = p7 + 1;
                }
                reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p8->field_48)->vf2();
                r0 = Unk_59bee0<Unk_23e1050>(reinterpret_cast<Unk_27771c8*>(p8),
                                             *reinterpret_cast<Unk_59bee0_Tag<Unk_23e1050>*>(&l0));
                if (r0 != nullptr) {
                    r0->field_361 = a0;
                }
                reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p8->field_48)->vf3();
            }
        }
        p3 = p3 + 1;
    } while (static_cast<void*>(p3) != p2);
}

// 0x7100d29f50
void Unk_d29f50(bool a0) {
    Unk_d29f50_S0 l0;
    Unk_27d6158_Data_0* p0;
    Unk_27d6158_Data_0_b0_0** p1;
    Unk_27d6158_Data_0_b0_0** p2;
    Unk_27d6158_Data_0_b0_0** p3;
    Unk_27d6158_Data_0* p4;
    Unk_27d6158_Data_0_b0_0** p5;
    Unk_27d6158_Data_0_b0_0** p6;
    u64 v0;
    Unk_27d6158_Data_0_b0_0** p7;
    Unk_27d6158_Data_0_b0_0* p8;
    u64 v1;
    Unk_23e1050* r0;
    p0 = Unk_27d6158;
    p1 = p0->field_b0;
    p2 = p0->field_b8;
    if (p1 == p2) {
        return;
    }
    p3 = p1;
    do {
    label0:;
        if (!(*p3)->vf17()) {
            p4 = Unk_27d6158;
            p5 = p4->field_b0;
            p6 = p4->field_b8;
            if (p5 != p6) {
                v0 = (*p3)->field_1a0;
                p7 = p5;
                for (;;) {
                    p8 = *p7;
                    v1 = Unk_Get(p8->field_1a0);
                    if (p8 != nullptr && v1 == v0 && !p8->vf17()) {
                        break;
                    }
                    if (p6 == p7 + 1) {
                        if (static_cast<void*>(p3 + 1) == p2) {
                            return;
                        }
                        p3 = p3 + 1;
                        goto label0;
                    }
                    p7 = p7 + 1;
                }
                reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p8->field_48)->vf2();
                r0 = Unk_59bee0<Unk_23e1050>(reinterpret_cast<Unk_27771c8*>(p8),
                                             *reinterpret_cast<Unk_59bee0_Tag<Unk_23e1050>*>(&l0));
                if (r0 != nullptr) {
                    r0->field_363 = a0;
                }
                reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p8->field_48)->vf3();
            }
        }
        p3 = p3 + 1;
    } while (static_cast<void*>(p3) != p2);
}
