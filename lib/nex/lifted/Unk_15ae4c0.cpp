// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct qBuffer; } }
struct Unk_15ae4c0_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15ae4c0_Self, field_20, 0x20);
struct Unk_244e058 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_244e058() {}
};
struct Unk_15af410_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u8 _24[0x4];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15af410_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15af410_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15af410_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15af410_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_15af410_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15af410_Self, field_28, 0x28);
struct Unk_15af410_Arg1 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u8 _24[0x4];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15af410_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15af410_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15af410_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15af410_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_15af410_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15af410_Arg1, field_28, 0x28);
struct Unk_2455dd8 {
    explicit Unk_2455dd8(u32 protocolId);
};
void Unk_15af580(void*, u16);
void Unk_15cf360(nn::nex::qBuffer*, const nn::nex::qBuffer&);

// 0x71015ae4c0
void Unk_15ae4c0(void* a0) {
    Unk_15ae4c0_Self* self = static_cast<Unk_15ae4c0_Self*>(a0);
    new (self) Unk_2455dd8(0x78);
    new (self) Unk_244e058;
    Unk_15af580(self->field_20, 0x78);
}

// 0x71015af410
Unk_15af410_Self* Unk_15af410(void* a0, void* a1) {
    Unk_15af410_Self* self = static_cast<Unk_15af410_Self*>(a0);
    Unk_15af410_Arg1* p1_ = static_cast<Unk_15af410_Arg1*>(a1);
    self->field_8 = p1_->field_8;
    self->field_10 = p1_->field_10;
    self->field_18 = p1_->field_18;
    self->field_1c = p1_->field_1c;
    self->field_20 = p1_->field_20;
    Unk_15cf360(reinterpret_cast<nn::nex::qBuffer*>(self->field_28), *reinterpret_cast<nn::nex::qBuffer*>(p1_->field_28));
    return self;
}
