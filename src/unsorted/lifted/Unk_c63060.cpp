// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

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
struct Unk_c63060_Self_2b8_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c63060_Self_2b8_80_60 {
    virtual void* vf0();
};
struct Unk_c63060_Self_2b8;
struct Unk_c63060_Self {
    u64 _0[0x16];
    float32x4_t field_b0;
    u8 field_c0;
    u8 _c1[0x1f7];
    Unk_c63060_Self_2b8* field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_c63060_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c63060_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c63060_Self, field_2b8, 0x2b8);
struct Unk_c63060_Self_2b8_80;
struct Unk_c63060_Self_2b8 {
    u64 _0[0x10];
    Unk_c63060_Self_2b8_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c63060_Self_2b8, field_80, 0x80);
struct Unk_c63060_Self_2b8_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_c63060_Self_2b8_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c63060_Self_2b8_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c63060_Self_2b8_80, field_60, 0x60);
struct Unk_c63060_S0 {
    u64 _0[0xe];
    float32x4_t field_70;
    u8 _80[0xe0];
    u64 field_160;
};
PKMN_OFFSET_ASSERT(Unk_c63060_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c63060_S0, field_160, 0x160);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
struct Unk_c67100_Self_b0_0 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28(u64, u64);
};
struct Unk_c67100_Self {
    u64 _0[0x16];
    Unk_c67100_Self_b0_0** field_b0;
    Unk_c67100_Self_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_c67100_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c67100_Self, field_b8, 0xb8);

// 0x7100c63060
void Unk_c63060(void* a0) {
    Unk_c63060_Self* self = static_cast<Unk_c63060_Self*>(a0);
    Unk_c63060_Self_2b8* p0 = self->field_2b8;
    if (p0 == nullptr) {
        return;
    }
    Unk_c63060_Self_2b8_80* p1 = p0->field_80;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_c63060_Self_2b8_80_48*>(&p1->field_48)->vf2();
    Unk_c63060_Self_2b8_80_60* p2 = p1->field_60;
    Unk_c63060_S0* p3;
    if (p2 != nullptr) {
        void* r0 = p2->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_2399268::Unk_GetType())) {
            p3 = nullptr;
        } else {
            p3 = reinterpret_cast<Unk_c63060_S0*>(reinterpret_cast<u8*>(p2) - 0x50);
        }
    } else {
        p3 = nullptr;
    }
    reinterpret_cast<Unk_c63060_Self_2b8_80_48*>(&p1->field_48)->vf3();
    if (p3 == nullptr) {
        return;
    }
    if (p3->field_160 == 0) {
        return;
    }
    float32x4_t v0 = p3->field_70;
    self->field_c0 = 1;
    self->field_b0 = v0;
}

// 0x7100c67100
void Unk_c67100(void* a0, u64 a1, u64 a2) {
    Unk_c67100_Self* self = static_cast<Unk_c67100_Self*>(a0);
    Unk_c67100_Self_b0_0** p0 = self->field_b0;
    Unk_c67100_Self_b0_0** p1 = self->field_b8;
    if (p0 == p1) {
        return;
    }
    Unk_c67100_Self_b0_0** p2 = p0;
    do {
        if (!(*p2)->vf17()) {
            if ((*p2)->vf14()) {
                (*p2)->vf28(a1, a2);
            }
        }
        p2 = p2 + 1;
    } while (p1 != p2);
}
