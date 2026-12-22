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
struct Unk_f2c9f0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f2c9f0_Self_68;
struct Unk_f2c9f0_Self {
    u64 _0[0xd];
    Unk_f2c9f0_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_f2c9f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f2c9f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f2c9f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f2c9f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f2c9f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f2c9f0_Self, field_98, 0x98);
struct Unk_f2c9f0_Self_68 {
    u64 _0[0xc];
    Unk_f2c9f0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f2c9f0_Self_68, field_60, 0x60);
struct Unk_23fbb10 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_eb6530(void*);
bool Unk_eb7830(void*);

// 0x7100f2c9f0
bool Unk_f2c9f0(void* a0) {
    Unk_f2c9f0_Self* self = static_cast<Unk_f2c9f0_Self*>(a0);
    Unk_f2c9f0_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        Unk_f2c9f0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23fbb10::Unk_GetType();
            Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1);
        }
    }
    bool r2 = Unk_eb6530(self->field_78);
    s32 v0 = r2 | Unk_eb6530(self->field_80);
    s32 v1 = Unk_eb7830(self->field_90) & ~v0;
    s32 v2 = v1 & ~Unk_eb6530(self->field_98);
    return (v2 & ~Unk_eb6530(self->field_88) & 1) != 0;
}
