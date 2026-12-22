// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cbe70;
struct Unk_5cbe70_arg1;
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
struct Unk_c73370_Self_80_60;
struct Unk_c73370_Self_80 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_c73370_Self_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c73370_Self_80, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c73370_Self_80, field_60, 0x60);
struct Unk_c73370_Self_80_60 {
    virtual void* vf0();
};
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399268 {
    void vf7();
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
struct Unk_c73370_Self {
    u64 _0[0x10];
    Unk_c73370_Self_80* field_80;
    u8 _88[0x20];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_c73370_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c73370_Self, field_a8, 0xa8);
void Unk_5cbe70_update(Unk_5cbe70*, const Unk_5cbe70_arg1*, f32);
void Unk_c74370(void*, u32);

// 0x7100c73370
void Unk_c73370(void* a0, void* a1, f32 a2) {
    Unk_c73370_Self* self = static_cast<Unk_c73370_Self*>(a0);
    Unk_c73370_Self_80* p0 = self->field_80;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_c73370_Self_80* p1 = self->field_80;
    Unk_2399268* p3;
    if (p1 != nullptr) {
        Unk_c73370_Self_80_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_2399268::Unk_GetType())) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_2399268*>(reinterpret_cast<u8*>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    p3->Unk_2399268::vf7();
    Unk_5cbe70_update(reinterpret_cast<Unk_5cbe70*>(p3), static_cast<const Unk_5cbe70_arg1*>(a1),
                      a2);
    Unk_c74370(self, self->field_a8);
}
