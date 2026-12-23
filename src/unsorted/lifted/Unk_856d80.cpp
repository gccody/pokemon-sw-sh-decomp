// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_856d80_arg1;
struct Unk_856d80_arg2;
struct Unk_856d80_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u8 field_4;
    u8 _5[0x3];
    u8 field_8[0x24];
    u8 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_856d80_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_856d80_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_856d80_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_856d80_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_856d80_Arg2, field_2c, 0x2c);
bool Unk_856f50(void*, void*);
void Unk_856e00(void*, u8, bool, void*);
void Unk_856e90(void*);

// 0x7100856d80
void Unk_856d80_call(void* a0, Unk_856d80_arg1* a1, Unk_856d80_arg2* a2) {
    bool* p1_ = reinterpret_cast<bool*>(a1);
    Unk_856d80_Arg2* p2_ = reinterpret_cast<Unk_856d80_Arg2*>(a2);
    *p1_ = false;
    if (p2_->field_1 != 0) {
        *p1_ = Unk_856f50(a0, p2_);
        return;
    }
    if (p2_->field_4 != 0) {
        Unk_856e00(a0, p2_->field_0, p2_->field_2c, p2_->field_8);
        *p1_ = true;
        return;
    }
    Unk_856e90(a0);
}
