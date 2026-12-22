// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct __Float32x4_t;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_d0abb0_Self_350_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d0abb0_Self_350_80_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_d0abb0_Self_350;
struct Unk_decfa0_Owner {
    void Unk_d0acd0(const __Float32x4_t&);
    u8 _0[0x350];
    Unk_d0abb0_Self_350* field_350;
    u8 _358[0x7e8];
    u8 field_b40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_decfa0_Owner, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_decfa0_Owner, field_b40, 0xb40);
struct Unk_d0abb0_Self_350_80;
struct Unk_d0abb0_Self_350 {
    u8 _0[0x80];
    Unk_d0abb0_Self_350_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d0abb0_Self_350, field_80, 0x80);
struct Unk_d0abb0_Self_350_80 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    Unk_d0abb0_Self_350_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d0abb0_Self_350_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d0abb0_Self_350_80, field_60, 0x60);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23991b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
void Unk_c63170(void*);

// 0x7100d0abb0
void Unk_d0abb0(void* a0) {
    Unk_c63170(a0);
    Unk_d0abb0_Self_350* p0 = static_cast<Unk_decfa0_Owner*>(a0)->field_350;
    if (p0 == nullptr) {
        return;
    }
    Unk_d0abb0_Self_350_80* p1 = p0->field_80;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_d0abb0_Self_350_80_48*>(&p1->field_48)->vf2();
    Unk_d0abb0_Self_350_80_60* p2 = p1->field_60;
    if (p2 != nullptr) {
        Unk_239a418_Type* r0 = p2->vf0();
        Unk_239a418_Type* p3 = Unk_23991b0::Unk_GetType();
        Unk_239a418_Type* p4 = r0;
        while (p4 != nullptr) {
            if (p4 == p3) {
                reinterpret_cast<Unk_d0abb0_Self_350_80_48*>(&p1->field_48)->vf3();
                static_cast<Unk_decfa0_Owner*>(a0)->Unk_d0acd0(*reinterpret_cast<__Float32x4_t*>(
                    static_cast<Unk_decfa0_Owner*>(a0)->field_b40));
                return;
            }
            Unk_239a418_Type* p5 = p4->field_0;
            p4 = p5;
        }
    }
    reinterpret_cast<Unk_d0abb0_Self_350_80_48*>(&p1->field_48)->vf3();
}
