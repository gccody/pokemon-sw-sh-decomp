// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5dff70_Self_140 {
    virtual void vf0();
    virtual void vf1(u32, u32);
};
struct Unk_5dff70_Self {
    u64 _0[0x28];
    Unk_5dff70_Self_140* field_140;
};
PKMN_OFFSET_ASSERT(Unk_5dff70_Self, field_140, 0x140);
struct Unk_5dff70_Arg1 {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5dff70_Arg1, field_8, 0x8);

// 0x71005dff70
void Unk_5dff70(void* a0, void* a1) {
    Unk_5dff70_Self* self = static_cast<Unk_5dff70_Self*>(a0);
    Unk_5dff70_Arg1* p1_ = static_cast<Unk_5dff70_Arg1*>(a1);
    Unk_5dff70_Self_140* p0 = self->field_140;
    u32 v0 = p1_->field_8 > 0x3f940aa    ? 4
             : p1_->field_8 > 0x2faf07f  ? 3
             : p1_->field_8 <= 0x1fca055 ? p1_->field_8 > 0xfe502a
                                         : 2;
    p0->vf1(0, v0);
}
