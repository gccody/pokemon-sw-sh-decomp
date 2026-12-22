// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_f8edc0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    void* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f8edc0_Self_60_60, field_4f8, 0x4f8);
struct Unk_f8edc0_Self_60 {
    u64 _0[0xc];
    Unk_f8edc0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f8edc0_Self_60, field_60, 0x60);
struct Unk_f8edc0_Self {
    u64 _0[0xc];
    Unk_f8edc0_Self_60* field_60;
    u8 _68[0x1a8];
    u8 field_210[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f8edc0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f8edc0_Self, field_210, 0x210);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
void Unk_f89880(void*);
void Unk_f863d0(void*, void*);

// 0x7100f8edc0
void Unk_f8edc0(void* a0) {
    Unk_f8edc0_Self* self = static_cast<Unk_f8edc0_Self*>(a0);
    Unk_f89880(self);
    void* p0 = self->field_210;
    Unk_f8edc0_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_f863d0(p0, p1->field_4f8);
}
