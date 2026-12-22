// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_d42b20_Self_5d0_80_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x18];
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_d42b20_Self_5d0_80_60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d42b20_Self_5d0_80_60, field_28, 0x28);
struct Unk_5cbe20 {
    u64 Unk_5cbe50_Shift();
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_d42b20_Self_5d0_80;
struct Unk_d42b20_Self_5d0 {
    u64 _0[0x10];
    Unk_d42b20_Self_5d0_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d42b20_Self_5d0, field_80, 0x80);
struct Unk_d42b20_Self_5d0_80 {
    u64 _0[0xc];
    Unk_d42b20_Self_5d0_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d42b20_Self_5d0_80, field_60, 0x60);
struct Unk_d42b20_Self {
    u64 _0[0x16];
    u64 field_b0;
    u64 field_b8;
    u8 _c0[0x510];
    Unk_d42b20_Self_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_d42b20_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d42b20_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_d42b20_Self, field_5d0, 0x5d0);
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
u64 Unk_c63170(void*);

// 0x7100d42b20
Unk_239a418_Type* Unk_d42b20(void* a0) {
    Unk_d42b20_Self* self = static_cast<Unk_d42b20_Self*>(a0);
    u64 r0 = Unk_c63170(self);
    Unk_d42b20_Self_5d0_80* p0 = self->field_5d0->field_80;
    if (p0 != nullptr) {
        Unk_d42b20_Self_5d0_80_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            Unk_239a418_Type* r1 = p1->vf0();
            Unk_239a418_Type* p2 = Unk_2399268::Unk_GetType();
            Unk_239a418_Type* p3 = r1;
            for (;;) {
                if (p3 == nullptr) {
                    return p3;
                }
                if (p3 == p2) {
                    break;
                }
                Unk_239a418_Type* p4 = p3->field_0;
                p3 = p4;
            }
            u64 r2 =
                reinterpret_cast<Unk_5cbe20*>(reinterpret_cast<u8*>(p1) - 0x50)->Unk_5cbe50_Shift();
            p1->field_28 = self->field_b8;
            p1->field_20 = self->field_b0;
            return reinterpret_cast<Unk_239a418_Type*>(r2);
        }
        return reinterpret_cast<Unk_239a418_Type*>(r0);
    }
    return reinterpret_cast<Unk_239a418_Type*>(r0);
}
