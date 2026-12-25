// Scope: common
#include <types.h>

struct Unk_59b100;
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
struct Unk_c6b810_Self_408_0_60 {
    virtual void* vf0();
};
struct Unk_c6b810_Self_408_0;
struct Unk_c6b810_Self {
    u64 _0[0x81];
    Unk_c6b810_Self_408_0** field_408;
    Unk_c6b810_Self_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_c6b810_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c6b810_Self, field_410, 0x410);
struct Unk_c6b810_Self_408_0 {
    u64 _0[0xc];
    Unk_c6b810_Self_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c6b810_Self_408_0, field_60, 0x60);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
inline Unk_239a418_Type* Unk_b4a5e0() {
    static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
    return &type;
}

// What the lookup returns: a flag, and what's valid with it.
struct Unk_ed0960_Handle {
    bool field_0;
    u8 _1[7];
};
PKMN_SIZE_ASSERT(Unk_ed0960_Handle, 0x8);
Unk_ed0960_Handle Unk_59b100_call(const Unk_59b100* self, u64 key);

inline Unk_c6b810_Self_408_0_60* Unk_c6b810_Cast(Unk_c6b810_Self_408_0_60* object) {
    if (object != nullptr &&
        Unk_IsKind(static_cast<Unk_239a418_Type*>(object->vf0()), Unk_b4a5e0()))
        return object;
    return nullptr;
}

// 0x7100c6b810
Unk_ed0960_Handle Unk_c6b810(void* a0, u64 key) {
    Unk_c6b810_Self* self = static_cast<Unk_c6b810_Self*>(a0);
    Unk_ed0960_Handle handle = {};
    handle.field_0 = false;
    if (self->field_408 != self->field_410) {
        Unk_c6b810_Self_408_0* p1 = *self->field_408;
        if (p1 != nullptr) {
            Unk_c6b810_Self_408_0_60* object = Unk_c6b810_Cast(p1->field_60);
            if (object != nullptr)
                handle = Unk_59b100_call(
                    reinterpret_cast<const Unk_59b100*>(reinterpret_cast<u8*>(object) - 0x50), key);
        }
    }
    return handle;
}
