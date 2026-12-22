// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8c2ec0_Arg1 {
    u32 field_0;
    bool field_4;
};
PKMN_OFFSET_ASSERT(Unk_8c2ec0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8c2ec0_Arg1, field_4, 0x4);
struct Unk_8c2ec0_Self {
    u8 _0[0x170];
    void* field_170;
};
PKMN_OFFSET_ASSERT(Unk_8c2ec0_Self, field_170, 0x170);
u32* Unk_66b7d0(void*, void*);

// 0x71008c2ec0
void Unk_8c2ec0(void* a0, void* a1) {
    Unk_8c2ec0_Self* self = static_cast<Unk_8c2ec0_Self*>(a0);
    Unk_8c2ec0_Arg1* p1_ = static_cast<Unk_8c2ec0_Arg1*>(a1);
    u32* r0 = Unk_66b7d0(self->field_170, const_cast<char*>("p_Score"));
    u32 v1;
    if (r0 != nullptr) {
        u32 v0 = *r0;
        v1 = v0;
    } else {
        v1 = 0;
    }
    p1_->field_0 = v1;
    u32* r1 = Unk_66b7d0(self->field_170, const_cast<char*>("p_PokeChangeEnable"));
    if (r1 != nullptr) {
        p1_->field_4 = *r1 != 0;
        return;
    }
    p1_->field_4 = false;
}
