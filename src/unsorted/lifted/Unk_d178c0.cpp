// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_d178c0_Self_208_0_50 {
    virtual void* vf0();
};
struct Unk_d178c0_Self_208_0;
struct Unk_d178c0_Self {
    u64 _0[0x41];
    Unk_d178c0_Self_208_0** field_208;
    Unk_d178c0_Self_208_0** field_210;
};
PKMN_OFFSET_ASSERT(Unk_d178c0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d178c0_Self, field_210, 0x210);
struct Unk_d178c0_Self_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d178c0_Self_208_0, field_50, 0x50);
struct Unk_27effc0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e0920 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effc0::Unk_GetType());
        return &type;
    }
};
struct Unk_d179a0_Self_208_0_50 {
    virtual void* vf0();
};
struct Unk_d179a0_Self_208_0;
struct Unk_d179a0_Self {
    u64 _0[0x41];
    Unk_d179a0_Self_208_0** field_208;
    Unk_d179a0_Self_208_0** field_210;
};
PKMN_OFFSET_ASSERT(Unk_d179a0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d179a0_Self, field_210, 0x210);
struct Unk_d179a0_Self_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d179a0_Self_208_0, field_50, 0x50);
void Unk_cf0280(void*);
void Unk_c9ea20(void*);
void Unk_cf0360(void*);
void Unk_c9ebc0(void*);

// 0x7100d178c0
void Unk_d178c0(void* a0) {
    Unk_d178c0_Self* self = static_cast<Unk_d178c0_Self*>(a0);
    Unk_cf0280(self);
    Unk_d178c0_Self_208_0** p0 = self->field_208;
    Unk_d178c0_Self_208_0** p1 = self->field_210;
    Unk_d178c0_Self_208_0** p2 = p0;
    Unk_d178c0_Self_208_0_50* p4;
    void* r0;
    Unk_239a418_Type* p5;
    do {
        if (p2 == p1) {
            return;
        }
        Unk_d178c0_Self_208_0* p3 = *p2;
        p4 = reinterpret_cast<Unk_d178c0_Self_208_0_50*>(&p3->field_50);
        r0 = p4->vf0();
        p5 = Unk_23e0920::Unk_GetType();
        p2 = p2 + 1;
    } while (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), p5));
    Unk_c9ea20(reinterpret_cast<u8*>(p4) - 0x50);
}

// 0x7100d179a0
void Unk_d179a0(void* a0) {
    Unk_d179a0_Self* self = static_cast<Unk_d179a0_Self*>(a0);
    Unk_cf0360(self);
    Unk_d179a0_Self_208_0** p0 = self->field_208;
    Unk_d179a0_Self_208_0** p1 = self->field_210;
    Unk_d179a0_Self_208_0** p2 = p0;
    Unk_d179a0_Self_208_0_50* p4;
    void* r0;
    Unk_239a418_Type* p5;
    do {
        if (p2 == p1) {
            return;
        }
        Unk_d179a0_Self_208_0* p3 = *p2;
        p4 = reinterpret_cast<Unk_d179a0_Self_208_0_50*>(&p3->field_50);
        r0 = p4->vf0();
        p5 = Unk_23e0920::Unk_GetType();
        p2 = p2 + 1;
    } while (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), p5));
    Unk_c9ebc0(reinterpret_cast<u8*>(p4) - 0x50);
}
