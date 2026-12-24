// Scope: common
#include <types.h>
struct Unk_c737e0;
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
Unk_239a418_Type* Unk_cc9810();
struct Unk_cc7870_Self_e8_b0_0 {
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
PKMN_OFFSET_ASSERT(Unk_cc7870_Self_e8_b0_0, field_50, 0x50);
struct Unk_cc7870_Self_e8_b0_0_50 {
    virtual void* vf0();
};
struct Unk_cc7870_Self_e8 {
    u64 _0[0x16];
    Unk_cc7870_Self_e8_b0_0** field_b0;
    Unk_cc7870_Self_e8_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_cc7870_Self_e8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_cc7870_Self_e8, field_b8, 0xb8);
struct Unk_cc7870_Self {
    u64 _0[0x1d];
    Unk_cc7870_Self_e8* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_cc7870_Self, field_e8, 0xe8);
struct Unk_27f0388 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_cc9810());
        return &type;
    }
};
bool Unk_c737e0_check(const Unk_c737e0*);

// 0x7100cc7870
bool Unk_cc7870(void* a0) {
    Unk_cc7870_Self* self = static_cast<Unk_cc7870_Self*>(a0);
    Unk_cc7870_Self_e8* p0 = self->field_e8;
    Unk_cc7870_Self_e8_b0_0** p1 = p0->field_b0;
    Unk_cc7870_Self_e8_b0_0** p2 = p0->field_b8;
    u8 v2;
    if (p1 != p2) {
        Unk_cc7870_Self_e8_b0_0** p3 = p1;
        u8 v0 = 1;
        do {
            u8 v1;
            if (!(*p3)->vf17()) {
                Unk_cc7870_Self_e8_b0_0_50* p4 =
                    reinterpret_cast<Unk_cc7870_Self_e8_b0_0_50*>(&(*p3)->field_50);
                void* r0 = p4->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27f0388::Unk_GetType())) {
                    v1 = v0;
                } else {
                    v1 = Unk_c737e0_check(
                             reinterpret_cast<const Unk_c737e0*>(reinterpret_cast<u64>(p4) - 0x50))
                             ? v0
                             : 0;
                }
            } else {
                v1 = v0;
            }
            p3 = p3 + 1;
            v0 = v1;
        } while (static_cast<void*>(p3) != p2);
        v2 = v0;
    } else {
        v2 = 1;
    }
    return v2 != 0;
}
