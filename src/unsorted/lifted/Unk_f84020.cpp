// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_f84020_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    void* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f84020_Self_60_60, field_4f8, 0x4f8);
struct Unk_f84020_Self_60 {
    u64 _0[0xc];
    Unk_f84020_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f84020_Self_60, field_60, 0x60);
struct Unk_f84020_Self {
    u64 _0[0xc];
    Unk_f84020_Self_60* field_60;
    u8 _68[0x368];
    u8 field_3d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f84020_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f84020_Self, field_3d0, 0x3d0);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_f86060_Self_0 {
    u64 _0[0x55];
    u8 field_2a8;
    u8 _2a9[0x3];
    u32 field_2ac;
};
PKMN_OFFSET_ASSERT(Unk_f86060_Self_0, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_f86060_Self_0, field_2ac, 0x2ac);
void Unk_f7d0f0(void*);
void Unk_f863d0(void*, void*);
void Unk_f7de70(void*);

// 0x7100f84020
void Unk_f84020(void* a0) {
    Unk_f84020_Self* self = static_cast<Unk_f84020_Self*>(a0);
    Unk_f7d0f0(self);
    void* p0 = self->field_3d0;
    Unk_f84020_Self_60_60* p1 = self->field_60->field_60;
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

// 0x7100f86060
void Unk_f86060(void* a0) {
    Unk_f86060_Self_0** self = static_cast<Unk_f86060_Self_0**>(a0);
    Unk_f86060_Self_0* p0 = *self;
    Unk_f7de70(p0);
    p0->field_2ac = 0xb;
    p0->field_2a8 = 1;
}
