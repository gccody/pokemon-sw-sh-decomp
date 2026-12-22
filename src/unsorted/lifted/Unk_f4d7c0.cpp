// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f3dab0;
struct Unk_f491c0_View;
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
struct Unk_f4d7c0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f4d7c0_Self_68;
struct Unk_f4d7c0_Self {
    u8 _0[0x68];
    Unk_f4d7c0_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_f4d7c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f4d7c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f4d7c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f4d7c0_Self, field_88, 0x88);
struct Unk_f4d7c0_Self_68 {
    u8 _0[0x60];
    Unk_f4d7c0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f4d7c0_Self_68, field_60, 0x60);
struct Unk_23fd658 {
    static void* Unk_GetType();
};
bool Unk_f434e0_call(void*);
bool Unk_f4a350_call(void*);
bool Unk_f496c0_call(void*);
bool Unk_f3dab0_call(const Unk_f3dab0*);
void Unk_f496e0(Unk_f491c0_View*);

// 0x7100f4d7c0
bool Unk_f4d7c0(void* a0) {
    Unk_f4d7c0_Self* self = static_cast<Unk_f4d7c0_Self*>(a0);
    if (!Unk_f434e0_call(self->field_78)) {
        return false;
    }
    if (!Unk_f4a350_call(self->field_80)) {
        return false;
    }
    if (!Unk_f496c0_call(self->field_88)) {
        return false;
    }
    Unk_f4d7c0_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_f4d7c0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23fd658::Unk_GetType();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                           static_cast<Unk_239a418_Type*>(r1))) {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
                if (!Unk_f3dab0_call(static_cast<const Unk_f3dab0*>(p2))) {
                    return false;
                }
                Unk_f496e0(static_cast<Unk_f491c0_View*>(self->field_88));
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x9c) = 1;
                return false;
            }
        }
    }
    p2 = nullptr;
    if (!Unk_f3dab0_call(static_cast<const Unk_f3dab0*>(p2))) {
        return false;
    }
    Unk_f496e0(static_cast<Unk_f491c0_View*>(self->field_88));
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x9c) = 1;
    return false;
}
