// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a498;
struct Unk_23e9640;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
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
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_ca6d40_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ca6d40_Self_50;
struct Unk_ca6d40_Self_58;
struct Unk_ca6d40_Self_60;
struct Unk_ca6d40_Self {
    u64 _0[0xa];
    Unk_ca6d40_Self_50* field_50;
    Unk_ca6d40_Self_58* field_58;
    Unk_ca6d40_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ca6d40_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ca6d40_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ca6d40_Self, field_60, 0x60);
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual void* vf0();
};
struct Unk_ca6d40_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ca6d40_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ca6d40_Self_50 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ca6d40_Self_50, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ca6d40_Self_50, field_54, 0x54);
struct Unk_ca6d40_Self_58 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ca6d40_Self_58, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ca6d40_Self_58, field_54, 0x54);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_ca6d40_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_ca6d40_S0, field_10, 0x10);
struct Unk_ca6d40_Local48 {
    Unk_ca6d40_Local48() {}
    Unk_ca6d40_Local48(const Unk_ca6d40_Local48&);
    Unk_ca6d40_Self_50* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ca6d40_Local48, field_0, 0x0);
struct Unk_ca6d40_S2 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_ca6d40_S2, field_10, 0x10);
struct Unk_ca6d40_Local48_ {
    Unk_ca6d40_Local48_() {}
    Unk_ca6d40_Local48_(const Unk_ca6d40_Local48_&);
    Unk_ca6d40_Self_58* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ca6d40_Local48_, field_0, 0x0);
struct Unk_ca6d40_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_ca6d40_S1, field_10, 0x10);
struct Unk_ca6d40_Local48__ {
    Unk_ca6d40_Local48__() {}
    Unk_ca6d40_Local48__(const Unk_ca6d40_Local48__&);
    Unk_ca6d40_Self_60* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ca6d40_Local48__, field_0, 0x0);
struct Unk_ca6d40_Self_60 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ca6d40_Self_60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ca6d40_Self_60, field_54, 0x54);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dc940 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }
};
// 0x7100969d40: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
struct Unk_23de150 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};
struct Unk_23e7b38 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23de150::Unk_GetType());
        return &type;
    }
};
struct Unk_23e4008 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23de150::Unk_GetType());
        return &type;
    }
};
template <class T0>
bool Unk_61a530(Unk_239a498*);
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x7100ca6d40
bool Unk_ca6d40(void* a0) {
    Unk_ca6d40_Self* self = static_cast<Unk_ca6d40_Self*>(a0);
    Unk_27d6158_Data_0* p0;
    Unk_27d6158_Data_0_b0_0** p1;
    Unk_27d6158_Data_0_b0_0** p2;
    Unk_27d6158_Data_0_b0_0** p3;
    Unk_27d6158_Data_0_b0_0_50* p4;
    bool v0;
    Unk_ca6d40_Self_50* p5;
    Unk_27d6158_Data_0_b0_0** p6;
    Unk_27d6158_Data_0_b0_0** p7;
    Unk_27d6158_Data_0_b0_0** p8;
    Unk_27d6158_Data_0_b0_0** p9;
    Unk_27d6158_Data_0_b0_0** p10;
    Unk_27d6158_Data_0_b0_0** p11;
    Unk_ca6d40_Self_50* p12;
    Unk_ca6d40_Self_58* p13;
    Unk_ca6d40_Self_60* p14;
    Unk_ca6d40_Self_60* p15;
    u32 v1;
    Unk_27d6158_Data_0_b0_0_50* p16;
    void* r0;
    Unk_ca6d40_Self_60* p17;
    Unk_27d6158_Data_0_b0_0_50* p18;
    void* r1;
    Unk_ca6d40_Self_58* p19;
    p0 = Unk_27d6158;
    p1 = p0->field_b0;
    p2 = p0->field_b8;
    if (p1 != p2) {
        p3 = p1;
        for (;;) {
            p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
            if (Unk_61a530<Unk_23e9640>(reinterpret_cast<Unk_239a498*>(p4))) {
                v0 = (*p3)->vf17();
            } else {
                v0 = true;
            }
            if (!v0) {
                break;
            }
            if (p2 == p3 + 1) {
                goto label0;
            }
            p3 = p3 + 1;
        }
        Unk_ca6d40_Local48 l0 = reinterpret_cast<Unk_ca6d40_Local48 (*)(u64)>(
            (*reinterpret_cast<Unk_ca6d40_S0**>(reinterpret_cast<u64>(p4) - 0x50))->field_10)(
            reinterpret_cast<u64>(p4) - 0x50);
        p5 = self->field_50;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_ca6d40_Self_50_48*>(&p5->field_48)->vf3();
            self->field_50 = nullptr;
        }
        self->field_50 = l0.field_0;
    }
label0:;
    p6 = p0->field_b0;
    p7 = p0->field_b8;
    p8 = p6;
    for (;;) {
        if (p8 == p7) {
        label1:;
            p9 = p0->field_b0;
            p10 = p0->field_b8;
            p11 = p9;
            for (;;) {
                if (p11 == p10) {
                label2:;
                    p12 = self->field_50;
                    if (p12 != nullptr) {
                        if (__atomic_load_n(&p12->field_54, __ATOMIC_ACQUIRE) != 0) {
                            p13 = self->field_58;
                            if (p13 != nullptr) {
                                if (__atomic_load_n(&p13->field_54, __ATOMIC_ACQUIRE) != 0) {
                                    p14 = self->field_60;
                                    p15 = p14;
                                } else {
                                    p15 = nullptr;
                                }
                            } else {
                                p15 = nullptr;
                            }
                        } else {
                            p15 = nullptr;
                        }
                    } else {
                        p15 = nullptr;
                    }
                    if (p15 == nullptr) {
                        return false;
                    }
                    v1 = __atomic_load_n(&p15->field_54, __ATOMIC_ACQUIRE) != 0;
                    return v1 != 0;
                }
                p16 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p11)->field_50);
                r0 = p16->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23e7b38::Unk_GetType())) {
                    p11 = p11 + 1;
                } else {
                    if (!(*p11)->vf17()) {
                        break;
                    }
                    p11 = p11 + 1;
                }
            }
            {
                Unk_ca6d40_Local48__ l1 = reinterpret_cast<Unk_ca6d40_Local48__ (*)(u64)>(
                    (*reinterpret_cast<Unk_ca6d40_S1**>(reinterpret_cast<u64>(p16) - 0x50))
                        ->field_10)(reinterpret_cast<u64>(p16) - 0x50);
                p17 = self->field_60;
                if (p17 != nullptr) {
                    reinterpret_cast<Unk_ca6d40_Self_60_48*>(&p17->field_48)->vf3();
                    self->field_60 = nullptr;
                }
                self->field_60 = l1.field_0;
            }
            goto label2;
        }
        p18 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p8)->field_50);
        r1 = p18->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23e4008::Unk_GetType())) {
            p8 = p8 + 1;
        } else {
            if (!(*p8)->vf17()) {
                break;
            }
            p8 = p8 + 1;
        }
    }
    Unk_ca6d40_Local48_ l2 = reinterpret_cast<Unk_ca6d40_Local48_ (*)(u64)>(
        (*reinterpret_cast<Unk_ca6d40_S2**>(reinterpret_cast<u64>(p18) - 0x50))->field_10)(
        reinterpret_cast<u64>(p18) - 0x50);
    p19 = self->field_58;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_ca6d40_Self_58_48*>(&p19->field_48)->vf3();
        self->field_58 = nullptr;
    }
    self->field_58 = l2.field_0;
    goto label1;
}
