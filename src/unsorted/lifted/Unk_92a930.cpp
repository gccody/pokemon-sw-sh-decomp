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
struct Unk_92a930_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_92a930_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_92a930_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_92a930_Self_68;
struct Unk_92a930_Self {
    u64 _0[0xd];
    Unk_92a930_Self_68* field_68;
    Unk_92a930_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_92a930_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_92a930_Self, field_70, 0x70);
struct Unk_92a930_Self_68_60 {
    virtual void* vf0();
};
struct Unk_92a930_S0 {
    u8 _0[0xaa1];
    u8 field_aa1;
};
PKMN_OFFSET_ASSERT(Unk_92a930_S0, field_aa1, 0xaa1);
struct Unk_92a930_Self_68 {
    u64 _0[0xc];
    Unk_92a930_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_92a930_Self_68, field_60, 0x60);
struct Unk_92a930_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_92a930_Self_70, field_48, 0x48);
struct Unk_23bdd98 {
    static void* Unk_GetType();
};
void Unk_908350(void*, bool);

// 0x710092a930
void Unk_92a930(void* a0) {
    Unk_92a930_Self* self = static_cast<Unk_92a930_Self*>(a0);
    Unk_d0c0_String l0("pokeselect");
    Unk_92a930_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_92a930_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_92a930_Self_68* p1 = self->field_68;
    Unk_92a930_S0* p3;
    if (p1 != nullptr) {
        Unk_92a930_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            void* r1 = Unk_23bdd98::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_92a930_S0*>(reinterpret_cast<u8*>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_908350(p3, 0);
    p3->field_aa1 = 1;
}
