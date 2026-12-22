// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a498;
struct Unk_23e4758;
struct Unk_c9e610;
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
    virtual bool vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_13c5c90_S2 {
    virtual void* vf0();
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_13c5c90_S0;
struct Unk_13c5c90_S1 {
    u64 _0[0x41];
    Unk_13c5c90_S0** field_208;
    Unk_13c5c90_S0** field_210;
};
PKMN_OFFSET_ASSERT(Unk_13c5c90_S1, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_13c5c90_S1, field_210, 0x210);
struct Unk_13c5c90_S0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_13c5c90_S0, field_50, 0x50);
struct Unk_27effc0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e0920 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effc0::Unk_GetType());
        return &type;
    }
};
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_c9e610_set(const Unk_c9e610*);
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x71013c5c90
bool Unk_13c5c90() {
    Unk_27d6158_Data_0* p0;
    Unk_27d6158_Data_0_b0_0** p1;
    Unk_27d6158_Data_0_b0_0** p2;
    Unk_27d6158_Data_0_b0_0** p3;
    Unk_27d6158_Data_0_b0_0* p4;
    Unk_27d6158_Data_0_b0_0* p5;
    void* p6;
    bool r0;
    Unk_13c5c90_S0** p7;
    Unk_13c5c90_S0** p8;
    Unk_13c5c90_S0** p9;
    Unk_13c5c90_S0* p10;
    Unk_13c5c90_S2* p11;
    void* r1;
    Unk_239a418_Type* p12;
    p0 = Unk_27d6158;
    p1 = p0->field_b0;
    p2 = p0->field_b8;
    if (p1 == p2) {
        return true;
    }
    p3 = p1;
    do {
    label0:;
        p4 = *p3;
        if (!p4->vf17()) {
            p5 = *p3;
            p6 = &p5->field_50;
            r0 = Unk_61a530<Unk_23e4758>(static_cast<Unk_239a498*>(p6));
            if (r0 && p5->vf14()) {
                p7 = reinterpret_cast<Unk_13c5c90_S1*>(reinterpret_cast<u64>(p6) - 0x50)->field_208;
                p8 = reinterpret_cast<Unk_13c5c90_S1*>(reinterpret_cast<u64>(p6) - 0x50)->field_210;
                p9 = p7;
                do {
                    if (p9 == p8) {
                        if (static_cast<void*>(p3 + 1) == p2) {
                            return true;
                        }
                        p3 = p3 + 1;
                        goto label0;
                    }
                    p10 = *p9;
                    p11 = reinterpret_cast<Unk_13c5c90_S2*>(&p10->field_50);
                    r1 = p11->vf0();
                    p12 = Unk_23e0920::Unk_GetType();
                    p9 = p9 + 1;
                } while (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), p12));
                Unk_c9e610_set(
                    reinterpret_cast<const Unk_c9e610*>(reinterpret_cast<u64>(p11) - 0x50));
            }
        }
        p3 = p3 + 1;
    } while (static_cast<void*>(p3) != p2);
    return true;
}
