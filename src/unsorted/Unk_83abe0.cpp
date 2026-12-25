// Scope: common
#include <types.h>
struct Unk_828780;
struct Unk_82aa80;
struct Unk_83abe0_Arg2 {
    u64 field_0;
    u32* field_8;
    u64 field_10;
};
struct Unk_83abe0_Local {
    Unk_83abe0_Local(u64 v0, u64 v2, u32* v1, u64 v3) {
        field_10 = v2;
        field_0 = v0;
        field_18 = v3;
        field_8 = v1;
    }
    u64 field_0;
    u32* field_8;
    u64 field_10;
    u64 field_18;
};
struct Unk_83abe0_Tag {
    u64 field_0;
};
u32 Unk_780da0(u32);
void Unk_83ad10(void*, void*, void*);
void* Unk_828780_getField6c0(const Unk_828780*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
// 0x710083abe0
void Unk_83abe0(void* a0, void*, void* a2) {
    Unk_83abe0_Arg2* p2_ = static_cast<Unk_83abe0_Arg2*>(a2);
    if (Unk_780da0(*p2_->field_8) == 7) {
        Unk_83abe0_Local l0(p2_->field_0, p2_->field_10, p2_->field_8, p2_->field_10);
        Unk_83abe0_Tag tag;
        Unk_83ad10(Unk_828780_getField6c0(static_cast<const Unk_828780*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &tag, &l0);
    }
}
