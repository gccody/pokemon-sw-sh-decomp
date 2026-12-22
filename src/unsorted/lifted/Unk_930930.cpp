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
struct Unk_930930_Self_68_60 {
    virtual void* vf0();
};
struct Unk_930930_S0 {
    u64 _0[0xe1];
    u64* field_708;
    u8 _710[0x1];
    bool field_711;
    bool field_712;
};
PKMN_OFFSET_ASSERT(Unk_930930_S0, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_930930_S0, field_711, 0x711);
PKMN_OFFSET_ASSERT(Unk_930930_S0, field_712, 0x712);
struct Unk_930930_Self_68;
struct Unk_930930_Self_80;
struct Unk_930930_Self {
    u64 _0[0xd];
    Unk_930930_Self_68* field_68;
    u8 _70[0x10];
    Unk_930930_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_930930_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_930930_Self, field_80, 0x80);
struct Unk_930930_Self_68 {
    u64 _0[0xc];
    Unk_930930_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_930930_Self_68, field_60, 0x60);
struct Unk_930930_Self_80 {
    u32 _0[0x175];
    u32 field_5d4;
    u8 _5d8[0x5a];
    u8 field_632;
};
PKMN_OFFSET_ASSERT(Unk_930930_Self_80, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_930930_Self_80, field_632, 0x632);
struct Unk_23bdd98 {
    static void* Unk_GetType();
};
struct Unk_930b20_Self_68_60 {
    virtual void* vf0();
};
struct Unk_930b20_S0 {
    u64 _0[0xe1];
    u64* field_708;
    u8 _710[0x2];
    u8 field_712;
};
PKMN_OFFSET_ASSERT(Unk_930b20_S0, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_930b20_S0, field_712, 0x712);
struct Unk_930b20_Self_68;
struct Unk_930b20_Self {
    u64 _0[0xd];
    Unk_930b20_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_930b20_Self, field_68, 0x68);
struct Unk_930b20_Self_68 {
    u64 _0[0xc];
    Unk_930b20_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_930b20_Self_68, field_60, 0x60);
void Unk_930a30(void*);

// 0x7100930930
bool Unk_930930(void* a0) {
    Unk_930930_Self* self = static_cast<Unk_930930_Self*>(a0);
    Unk_930930_Self_68* p0 = self->field_68;
    Unk_930930_S0* p2;
    if (p0 != nullptr) {
        Unk_930930_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23bdd98::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_930930_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    if (self->field_80->field_5d4 - 1 <= 1) {
        Unk_930a30(self);
        u32 v0 = self->field_80->field_5d4;
        p2->field_711 = v0 == 1;
        p2->field_712 = self->field_80->field_5d4 == 2;
        u64 v2;
        if (v0 == 1) {
            u8 v1 = self->field_80->field_632;
            v2 = (static_cast<u64>(v1) & 0xf) << 9;
        } else {
            v2 = 0xa00;
        }
        u64* p3 = p2->field_708;
        *p3 = *p3 & 0xffffffffffffe1ff | v2;
        return true;
    }
    return false;
}

// 0x7100930b20
void Unk_930b20(void* a0) {
    Unk_930b20_Self* self = static_cast<Unk_930b20_Self*>(a0);
    Unk_930b20_Self_68* p0 = self->field_68;
    Unk_930b20_S0* p2;
    if (p0 != nullptr) {
        Unk_930b20_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23bdd98::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_930b20_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    p2->field_712 = 1;
    u64* p3 = p2->field_708;
    *p3 = *p3 & 0xffffffffffffe1ff | 0xa00;
}
