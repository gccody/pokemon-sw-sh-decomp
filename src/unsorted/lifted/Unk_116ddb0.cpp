// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_59b170;
struct Unk_59b1c0;
struct Unk_65cd10;
struct Unk_65cd10_arg1;
struct Unk_65cd10_arg2;
struct Unk_65cd10_arg3;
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
struct Unk_116ddb0_Self_10_60;
struct Unk_116ddb0_Self_10 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_116ddb0_Self_10_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_116ddb0_Self_10, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_116ddb0_Self_10, field_60, 0x60);
struct Unk_116ddb0_Self_10_60 {
    virtual void* vf0();
};
struct Unk_116ddb0_Local48_18;
struct Unk_116ddb0_Local48 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_116ddb0_Local48_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_116ddb0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_116ddb0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116ddb0_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116ddb0_Local48, field_18, 0x18);
struct Unk_116ddb0_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_116ddb0_Local28, field_0, 0x0);
struct Unk_116ddb0_Local48_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_116ddb0_Self {
    u64 _0[0x2];
    Unk_116ddb0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_116ddb0_Self, field_10, 0x10);
struct Unk_116ddb0_Local48_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_116ddb0_Local48_18, field_48, 0x48);
struct Unk_2399bf0_0 {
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
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0(u8);
    u8 _58[0x1d];
};
struct Unk_241c0d8_Base : Unk_2399bf0 {
    void vf0();
    Unk_241c0d8_Base();
    u8 field_75;
    u8 _76[0x2];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_241c0d8_Base, field_75, 0x75);
PKMN_OFFSET_ASSERT(Unk_241c0d8_Base, field_78, 0x78);
struct Unk_241c0d8 : Unk_241c0d8_Base {
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    void vf0();
    Unk_241c0d8();
    u8 _7c[0x4];
    u8 field_80[0x30];
    u8 field_b0[0x30];
    bool field_e0;
};
PKMN_OFFSET_ASSERT(Unk_241c0d8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_241c0d8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_241c0d8, field_e0, 0xe0);
u64 Unk_59b170_call(const Unk_59b170*, u64);
bool Unk_59b1c0_call(const Unk_59b1c0*, u64);
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_65cd10_set(Unk_65cd10*,
                    const Unk_65cd10_arg1*,
                    const Unk_65cd10_arg2*,
                    const Unk_65cd10_arg3*);
extern u8 Unk_1f07af0;
extern u8 Unk_1f07bd0;
extern u8 Unk_1f07ae0;
inline Unk_241c0d8_Base::Unk_241c0d8_Base() : Unk_2399bf0(0) {
    field_78 = 0;
    field_75 = 1;
}

// 0x710116ddb0
bool Unk_116ddb0(void* a0) {
    Unk_116ddb0_Self* self = static_cast<Unk_116ddb0_Self*>(a0);
    Unk_116ddb0_Local28 l1;
    Unk_116ddb0_Local48 l0;
    Unk_116ddb0_Self_10* p0;
    Unk_116ddb0_Self_10* p1;
    Unk_116ddb0_Self_10_60* p2;
    void* p3;
    u64 r0;
    Unk_116ddb0_Local48_18* p4;
    u8 v0;
    u32 v1;
    bool v2;
    void* r1;
    void* r2;
    bool v3;
    p0 = self->field_10;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            p1 = self->field_10;
            if (p1 != nullptr) {
                p2 = p1->field_60;
                if (p2 == nullptr) {
                    p3 = nullptr;
                label0:;
                    l0.field_0 = 0x4c11a2e6098d711a;
                    l0.field_8 = "turn";
                    l0.field_10 = 4;
                    l0.field_18 = nullptr;
                    r0 = Unk_59b170_call(static_cast<const Unk_59b170*>(p3),
                                         reinterpret_cast<u64>(&l0));
                    p4 = l0.field_18;
                    *reinterpret_cast<u64*>(&l1) = r0;
                    if (p4 != nullptr) {
                        reinterpret_cast<Unk_116ddb0_Local48_18_48*>(&p4->field_48)->vf3();
                        v0 = l1.field_0;
                        l0.field_18 = nullptr;
                        v1 = v0;
                    } else {
                        v1 = static_cast<u32>(r0);
                    }
                    if (static_cast<u8>(v1) != 0) {
                        v2 = Unk_59b1c0_call(static_cast<const Unk_59b1c0*>(p3),
                                             reinterpret_cast<u64>(&l1));
                    } else {
                        v2 = false;
                    }
                    return v2;
                }
                r1 = p2->vf0();
                r2 = Unk_23982a8::Unk_GetType();
                v3 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r1),
                                static_cast<Unk_239a418_Type*>(r2));
            } else {
                v3 = false;
            }
            if (!v3) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<u8*>(p2) - 0x50;
            }
            goto label0;
        }
        v2 = false;
    } else {
        v2 = false;
    }
    return v2;
}

// 0x7101171020
Unk_241c0d8::Unk_241c0d8() : Unk_241c0d8_Base() {
    Unk_65cd10_set(reinterpret_cast<Unk_65cd10*>(field_80),
                   reinterpret_cast<const Unk_65cd10_arg1*>(&Unk_1f07af0),
                   reinterpret_cast<const Unk_65cd10_arg2*>(&Unk_1f07bd0),
                   reinterpret_cast<const Unk_65cd10_arg3*>(&Unk_1f07ae0));
    Unk_65cd10_set(reinterpret_cast<Unk_65cd10*>(field_b0),
                   reinterpret_cast<const Unk_65cd10_arg1*>(&Unk_1f07af0),
                   reinterpret_cast<const Unk_65cd10_arg2*>(&Unk_1f07bd0),
                   reinterpret_cast<const Unk_65cd10_arg3*>(&Unk_1f07ae0));
    field_e0 = false;
}
