// Scope: common
#include <types.h>
struct Unk_59b100;
struct Unk_59b140;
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
struct Unk_c6ae70_Self_408_0_60 {
    virtual void* vf0();
};
struct Unk_c6ae70_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c6ae70_Local28, field_0, 0x0);
struct Unk_c6ae70_Self_408_0;
struct Unk_c6ae70_Self {
    u64 _0[0x81];
    Unk_c6ae70_Self_408_0** field_408;
    Unk_c6ae70_Self_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_c6ae70_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c6ae70_Self, field_410, 0x410);
struct Unk_c6ae70_Self_408_0 {
    u64 _0[0xc];
    Unk_c6ae70_Self_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c6ae70_Self_408_0, field_60, 0x60);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
inline Unk_239a418_Type* Unk_b4a5e0() {
    static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
    return &type;
}
u64 Unk_59b100_call(const Unk_59b100*, u64);
f32 Unk_59b140_call(const Unk_59b140*, u64);

// 0x7100c6ae70
f32 Unk_c6ae70(void* a0, u64 a1, f32 a2) {
    Unk_c6ae70_Self* self = static_cast<Unk_c6ae70_Self*>(a0);
    Unk_c6ae70_Self_408_0** p0 = self->field_408;
    if (p0 != self->field_410) {
        Unk_c6ae70_Self_408_0* p1 = *p0;
        if (p1 != nullptr) {
            Unk_c6ae70_Self_408_0_60* p2 = p1->field_60;
            if (p2 != nullptr) {
                void* r0 = p2->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_b4a5e0())) {
                    return a2;
                }
                Unk_c6ae70_Local28 l0;
                *reinterpret_cast<u64*>(&l0) = Unk_59b100_call(
                    reinterpret_cast<const Unk_59b100*>(reinterpret_cast<u64>(p2) - 0x50), a1);
                if (l0.field_0 != 0) {
                    return Unk_59b140_call(
                        reinterpret_cast<const Unk_59b140*>(reinterpret_cast<u64>(p2) - 0x50),
                        reinterpret_cast<u64>(&l0));
                }
                return a2;
            }
            return a2;
        }
        return a2;
    }
    return a2;
}
