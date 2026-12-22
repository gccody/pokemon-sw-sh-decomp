// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_14c0680_Arg1 {
    u8 _0[0x1];
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_14c0680_Arg1, field_1, 0x1);
struct Unk_14c0680_Self_80;
struct Unk_14c0680_Self_88;
struct Unk_14c0680_Self_90;
struct Unk_14c0680_Self {
    u64 _0[0x10];
    Unk_14c0680_Self_80* field_80;
    Unk_14c0680_Self_88* field_88;
    Unk_14c0680_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_14c0680_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14c0680_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14c0680_Self, field_90, 0x90);
struct Unk_14c0680_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c0680_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c0680_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c0680_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c0680_Self_90, field_48, 0x48);
struct Unk_14c0680_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c0680_Self_88, field_48, 0x48);
struct Unk_14c0680_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c0680_Self_80, field_48, 0x48);
bool Unk_ed29f0(void*);

// 0x71014c0680
bool Unk_14c0680(void* a0, void* a1) {
    Unk_14c0680_Self* self = static_cast<Unk_14c0680_Self*>(a0);
    Unk_14c0680_Arg1* p1_ = static_cast<Unk_14c0680_Arg1*>(a1);
    if (Unk_Get(p1_->field_1) == 2) {
        return true;
    }
    if (Unk_Get(p1_->field_1) == 0) {
        Unk_14c0680_Self_80* p0 = self->field_80;
        u32 v0;
        if (p0 != nullptr) {
            if (Unk_ed29f0(p0)) {
                return false;
            }
            v0 = p1_->field_1 + 1;
        } else {
            v0 = 1;
        }
        p1_->field_1 = v0;
    } else {
        if (Unk_Get(p1_->field_1) != 1) {
            return false;
        }
    }
    Unk_14c0680_Self_90* p1 = Unk_Get(self->field_90);
    self->field_90 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14c0680_Self_90_48*>(&p1->field_48)->vf3();
    }
    Unk_14c0680_Self_88* p2 = self->field_88;
    self->field_88 = nullptr;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14c0680_Self_88_48*>(&p2->field_48)->vf3();
    }
    Unk_14c0680_Self_80* p3 = self->field_80;
    self->field_80 = nullptr;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14c0680_Self_80_48*>(&p3->field_48)->vf3();
    }
    ++p1_->field_1;
    return true;
}
