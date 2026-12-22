// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_a77150;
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
struct Unk_a89240_Self_68_60 {
    virtual void* vf0();
};
struct Unk_a89240_Self_68;
struct Unk_a89240_Self {
    u64 _0[0xd];
    Unk_a89240_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_a89240_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_a89240_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a89240_Self, field_80, 0x80);
struct Unk_a89240_Self_68 {
    u64 _0[0xc];
    Unk_a89240_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_a89240_Self_68, field_60, 0x60);
struct Unk_23c63c8 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_a96af0_call(void*);
bool Unk_a8c950_call(void*);
void Unk_aa90a0(void*);
void Unk_a77150_setField64(Unk_a77150*, u32);

// 0x7100a89240
bool Unk_a89240(void* a0) {
    Unk_a89240_Self* self = static_cast<Unk_a89240_Self*>(a0);
    if (!Unk_a96af0_call(self->field_78)) {
        return false;
    }
    if (!Unk_a8c950_call(self->field_80)) {
        return false;
    }
    Unk_aa90a0(self->field_78);
    Unk_a89240_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_a89240_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23c63c8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_a77150_setField64(static_cast<Unk_a77150*>(p2), 4);
    return true;
}
