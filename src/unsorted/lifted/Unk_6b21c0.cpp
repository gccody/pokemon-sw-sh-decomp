// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <pia/common/Unk_165e060.h>
#include <types.h>
#include <new>

struct Unk_23a24f0_Error;
struct Unk_6b21c0_Self_8 {
    u8 _0[0x4f3];
    u8 field_4f3;
};
PKMN_OFFSET_ASSERT(Unk_6b21c0_Self_8, field_4f3, 0x4f3);
struct Unk_6b21c0_Local38 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_6b21c0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6b21c0_Local38, field_4, 0x4);
struct Unk_23a24f0 {
    void Unk_6abee0(const Unk_23a24f0_Error&);
};
struct Unk_6b21c0_Self {
    u64 _0[0x1];
    Unk_6b21c0_Self_8* field_8;
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6b21c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6b21c0_Self, field_10, 0x10);
extern Unk_23a24f0* Unk_24ba160;

// 0x71006b21c0
bool Unk_6b21c0(void* a0) {
    Unk_6b21c0_Self* self = static_cast<Unk_6b21c0_Self*>(a0);
    self->field_8->field_4f3 = 1;
    nn::pia::Unk_165e060* p0 = reinterpret_cast<nn::pia::Unk_165e060*>(self->field_10);
    Unk_23a24f0* p1 = Unk_24ba160;
    Unk_6b21c0_Local38 l0;
    nn::pia::Unk_165e060* p2 = reinterpret_cast<nn::pia::Unk_165e060*>(l0.field_4);
    l0.field_0 = 0;
    new (p2) nn::pia::Unk_165e060(*p0);
    l0.field_0 = 1;
    p1->Unk_6abee0(*reinterpret_cast<Unk_23a24f0_Error*>(&l0));
    if (l0.field_0 == 0) {
        return true;
    }
    l0.field_0 = 0;
    return true;
}
