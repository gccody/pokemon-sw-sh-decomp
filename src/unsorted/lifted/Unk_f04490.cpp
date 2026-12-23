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
struct Unk_f04490_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f04490_Self_68;
struct Unk_f04490_Self {
    u64 _0[0xd];
    Unk_f04490_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_f04490_Self, field_68, 0x68);
struct Unk_f04490_Self_68 {
    u64 _0[0xc];
    Unk_f04490_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f04490_Self_68, field_60, 0x60);
struct Unk_23f9b50 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_effe80(void*);

// 0x7100f04490
bool Unk_f04490(void* a0) {
    Unk_f04490_Self* self = static_cast<Unk_f04490_Self*>(a0);
    Unk_f04490_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        Unk_f04490_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23f9b50::Unk_GetType();
            if (r0 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                    return Unk_effe80(nullptr);
                }
                return Unk_effe80(reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50));
            }
            return Unk_effe80(nullptr);
        }
        return Unk_effe80(nullptr);
    }
    return Unk_effe80(nullptr);
}
