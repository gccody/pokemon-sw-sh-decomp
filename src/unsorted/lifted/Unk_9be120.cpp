// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_9be120_Self_10;
struct Unk_9be120_Arg1 {
    u64 field_0;
    u64 field_8;
    Unk_9be120_Self_10* field_10;
    u64 field_18;
    const char* field_20;
    u64 field_28;
    u64 field_30;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_9be120_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9be120_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9be120_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9be120_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9be120_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9be120_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_9be120_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9be120_Arg1, field_38, 0x38);
struct Unk_9be120_Self {
    u64 field_0;
    u64 field_8;
    Unk_9be120_Self_10* field_10;
    u64 field_18;
    const char* field_20;
    u64 field_28;
    u64 field_30;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_9be120_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9be120_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9be120_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9be120_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9be120_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9be120_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_9be120_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9be120_Self, field_38, 0x38);
struct Unk_9be120_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9be120_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9be120_Self_10, field_48, 0x48);

// 0x71009be120
void Unk_9be120(void* a0, void* a1) {
    Unk_9be120_Self* self = static_cast<Unk_9be120_Self*>(a0);
    Unk_9be120_Arg1* p1_ = static_cast<Unk_9be120_Arg1*>(a1);
    u64 v0 = self->field_0;
    u64 v1 = self->field_8;
    p1_->field_38 = 0;
    p1_->field_0 = v0;
    p1_->field_8 = v1;
    p1_->field_18 = 0xcbf29ce484222645;
    p1_->field_28 = 0;
    p1_->field_30 = 0;
    p1_->field_10 = nullptr;
    p1_->field_20 = "";
    p1_->field_18 = self->field_18;
    p1_->field_20 = self->field_20;
    p1_->field_28 = self->field_28;
    u64 v2 = self->field_30;
    self->field_30 = 0;
    p1_->field_30 = v2;
    p1_->field_38 = self->field_38;
    if (p1_->field_28 != 0) {
        Unk_9be120_Self_10* p0 = p1_->field_10;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_9be120_Self_10_48*>(&p0->field_48)->vf3();
            p1_->field_10 = nullptr;
        }
        Unk_9be120_Self_10* p1 = self->field_10;
        self->field_10 = nullptr;
        p1_->field_10 = p1;
        return;
    }
    p1_->field_10 = self->field_10;
}
