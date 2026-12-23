// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15bbc10 {
    Unk_15bbc10& operator=(const Unk_15bbc10& other);

    u64 _0[0x3];
};
struct Unk_SafeBool {
    void Unk_6a5220() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
inline Unk_Truth Unk_ToBool(bool ok) {
    return ok ? &Unk_SafeBool::Unk_6a5220 : nullptr;
}
struct Unk_6a4ec0_Self_138;
struct Unk_6a4ec0_Self_140;
struct Unk_6a4ec0_Self {
    u8 _0[0x93];
    bool field_93;
    u8 _94[0x4];
    u64 field_98;
    u8 _a0[0x98];
    Unk_6a4ec0_Self_138* field_138;
    Unk_6a4ec0_Self_140* field_140;
};
PKMN_OFFSET_ASSERT(Unk_6a4ec0_Self, field_93, 0x93);
PKMN_OFFSET_ASSERT(Unk_6a4ec0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_6a4ec0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_6a4ec0_Self, field_140, 0x140);
struct Unk_6a4ec0_Self_138 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6a4ec0_Self_138, field_54, 0x54);
struct Unk_6a4ec0_Self_140 {
    virtual void vf0(bool);
};
struct Unk_6a4ec0_Local38 {
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_6a4ec0_Local38, field_0, 0x0);
struct Unk_6a4ec0_Arg1 {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6a4ec0_Arg1, field_58, 0x58);
void Unk_15bbbe0(Unk_15bbc10*);
inline void Unk_Set(Unk_15bbc10* self, Unk_15bbc10 value) {
    *self = value;
}

// 0x71006a4ec0
void Unk_6a4ec0(void* a0, void* a1) {
    Unk_6a4ec0_Self* self = static_cast<Unk_6a4ec0_Self*>(a0);
    Unk_6a4ec0_Arg1* p1_ = static_cast<Unk_6a4ec0_Arg1*>(a1);
    Unk_6a4ec0_Local38 l0;
    Unk_15bbbe0(reinterpret_cast<Unk_15bbc10*>(&l0));
    self->field_98 = 0;
    self->field_93 = false;
    Unk_Set(reinterpret_cast<Unk_15bbc10*>(&l0), *reinterpret_cast<Unk_15bbc10*>(p1_->field_58));
    Unk_6a4ec0_Self_138* p0 = self->field_138;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_6a4ec0_Self_140* p1 = self->field_140;
    if (p1 == nullptr) {
        return;
    }
    p1->vf0(Unk_ToBool(l0.field_0 >= 0));
}
