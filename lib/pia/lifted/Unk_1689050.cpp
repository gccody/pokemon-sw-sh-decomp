// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1689050_Self_10;
struct Unk_1689050_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual Unk_1689050_Self_10* vf7();
    u8 _8[0x8];
    Unk_1689050_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1689050_Self, field_10, 0x10);
struct Unk_1689050_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Unk_27fa8b8_Data {
    u8 _0[0x41];
    u8 field_41;
    u8 _42[0x1];
    u8 field_43;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_41, 0x41);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_43, 0x43);
struct Unk_1689050_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1689050_Arg1, field_8, 0x8);
extern Unk_27fa8b8_Data Unk_27fa8b8;

// 0x7101689050
nn::pia::Unk_165e060 Unk_1689050(void* a0, void* a1) {
    Unk_1689050_Self* self = static_cast<Unk_1689050_Self*>(a0);
    Unk_1689050_Arg1* p1_ = static_cast<Unk_1689050_Arg1*>(a1);
    if (p1_->field_8 >= 0x8000) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_10 == nullptr) {
        Unk_1689050_Self_10* r0 = self->vf7();
        self->field_10 = r0;
        r0->vf4(p1_);
    }
    u32 v0 = p1_->field_8;
    Unk_27fa8b8.field_43 = 5;
    Unk_27fa8b8.field_41 = v0;
    return nn::pia::Unk_165e060Value<0>();
}
