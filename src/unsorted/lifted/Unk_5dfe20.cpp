// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5dfe20_Self_140 {
    virtual void vf0();
    virtual void vf1(s32, u32);
    virtual void vf2();
    virtual s32 vf3();
};
struct Unk_5dfe20_Self {
    u64 _0[0x28];
    Unk_5dfe20_Self_140* field_140;
};
PKMN_OFFSET_ASSERT(Unk_5dfe20_Self, field_140, 0x140);
struct Unk_5dfe20_Arg1 {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5dfe20_Arg1, field_8, 0x8);

// 0x71005dfe20
void Unk_5dfe20(void* a0, void* a1) {
    Unk_5dfe20_Self* self = static_cast<Unk_5dfe20_Self*>(a0);
    Unk_5dfe20_Arg1* p1_ = static_cast<Unk_5dfe20_Arg1*>(a1);
    f64 v0 = static_cast<f64>(p1_->field_8) / 83333333.0;
    s32 r0 = self->field_140->vf3();
    if (v0 > 1.0) {
        if (r0 < 1) {
            return;
        }
        s32 v1 = 0;
        do {
            self->field_140->vf1(v1, 4);
            s32 v2 = v1 + 1;
            v1 = v2;
        } while (v1 < self->field_140->vf3());
        return;
    }
    if (r0 < 1) {
        return;
    }
    s32 v3 = 0;
    do {
        self->field_140->vf1(
            v3, static_cast<u32>(p1_->field_8 > 0x3f940aa   ? 4
                                 : p1_->field_8 > 0x2faf07f ? 3
                                 : p1_->field_8 > 0x1fca055 ? 2
                                                            : p1_->field_8 > 0xfe502a));
        s32 v4 = v3 + 1;
        v3 = v4;
    } while (v3 < self->field_140->vf3());
}
