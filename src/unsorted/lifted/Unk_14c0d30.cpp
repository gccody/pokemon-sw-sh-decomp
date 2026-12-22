// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14c0d30_Arg1 {
    u8 _0[0x1];
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_14c0d30_Arg1, field_1, 0x1);
struct Unk_14c0d30_Self_110;
struct Unk_14c0d30_Self {
    u64 _0[0x22];
    Unk_14c0d30_Self_110* field_110;
};
PKMN_OFFSET_ASSERT(Unk_14c0d30_Self, field_110, 0x110);
struct Unk_14c0d30_Self_110_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c0d30_Self_110 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c0d30_Self_110, field_48, 0x48);
bool Unk_14c5400(void*);

// 0x71014c0d30
bool Unk_14c0d30(void* a0, void* a1) {
    Unk_14c0d30_Self* self = static_cast<Unk_14c0d30_Self*>(a0);
    Unk_14c0d30_Arg1* p1_ = static_cast<Unk_14c0d30_Arg1*>(a1);
    u8 v0 = p1_->field_1;
    if (v0 == 2) {
        return true;
    }
    if (v0 == 0) {
        if (Unk_14c5400(self->field_110)) {
            ++p1_->field_1;
            Unk_14c0d30_Self_110* p0 = self->field_110;
            self->field_110 = nullptr;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_14c0d30_Self_110_48*>(&p0->field_48)->vf3();
            }
            ++p1_->field_1;
            return true;
        }
    } else {
        if (v0 == 1) {
            Unk_14c0d30_Self_110* p1 = self->field_110;
            self->field_110 = nullptr;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_14c0d30_Self_110_48*>(&p1->field_48)->vf3();
            }
            ++p1_->field_1;
            return true;
        }
    }
    return false;
}
