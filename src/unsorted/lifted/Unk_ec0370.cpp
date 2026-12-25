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
struct Unk_ec0370_Self_5d0;
struct Unk_ec0370_Self {
    u64 _0[0xba];
    Unk_ec0370_Self_5d0* field_5d0;
    u8 _5d8[0x11c];
    u32 field_6f4;
};
PKMN_OFFSET_ASSERT(Unk_ec0370_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ec0370_Self, field_6f4, 0x6f4);
struct Unk_ec0370_Self_5d0_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_ec0370_Self_5d0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_ec0370_Self_5d0, field_50, 0x50);
struct Unk_2441f08 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2442cf0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2441f08::Unk_GetType());
        return &type;
    }
};
void Unk_14b8030(void*, u32);

// 0x7100ec0370
void Unk_ec0370(void* a0, u32 a1) {
    Unk_ec0370_Self* self = static_cast<Unk_ec0370_Self*>(a0);
    self->field_6f4 = a1;
    Unk_ec0370_Self_5d0_50* p0 =
        reinterpret_cast<Unk_ec0370_Self_5d0_50*>(&self->field_5d0->field_50);
    void* r0 = p0->vf0();
    void* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_2442cf0::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<void*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    Unk_14b8030(p1, a1);
}
