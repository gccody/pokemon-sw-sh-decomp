// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e1b60;
struct Unk_239a418;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
Unk_239a418_Type* Unk_14e8b30();
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_14e6ac0_Self_428_0_50 {
    virtual void* vf0();
};
struct Unk_14e6ac0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e6ac0_S0, field_48, 0x48);
struct Unk_14e6ac0_Self_428_0;
struct Unk_14e6ac0_Self {
    u64 _0[0x85];
    Unk_14e6ac0_Self_428_0** field_428;
};
PKMN_OFFSET_ASSERT(Unk_14e6ac0_Self, field_428, 0x428);
struct Unk_14e6ac0_Self_428_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_14e6ac0_Self_428_0, field_50, 0x50);
struct Unk_24458e0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_14e8b30());
        return &type;
    }
};
void Unk_14e1b60_set(Unk_14e1b60*, bool);
void Unk_14e8e90(Unk_239a418*, bool);

// 0x71014e6ac0
bool Unk_14e6ac0(void* a0, bool a1) {
    Unk_14e6ac0_Self* self = static_cast<Unk_14e6ac0_Self*>(a0);
    Unk_14e6ac0_Self_428_0* p0 = *self->field_428;
    if (p0 != nullptr) {
        Unk_14e6ac0_Self_428_0_50* p1 = reinterpret_cast<Unk_14e6ac0_Self_428_0_50*>(&p0->field_50);
        void* r0 = p1->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_24458e0::Unk_GetType())) {
            reinterpret_cast<void (*)(u64, bool)>(
                (*reinterpret_cast<Unk_14e6ac0_S0**>(reinterpret_cast<u64>(p1) - 0x50))->field_48)(
                reinterpret_cast<u64>(p1) - 0x50, a1);
            Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), true);
            Unk_14e8e90(reinterpret_cast<Unk_239a418*>(self), false);
            return true;
        }
    }
    return false;
}
