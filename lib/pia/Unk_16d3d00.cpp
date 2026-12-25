// Scope: common
#include <types.h>
struct Unk_15b5470;
struct Unk_16c6880;
struct Unk_16d3d00_Arg1 {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_16d3d00_Arg1, field_14, 0x14);
struct Unk_16d3d00_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16d3d00_Self, field_8, 0x8);
bool Unk_16c6880_get(const Unk_16c6880*);
void Unk_15c90e0(void*);
void Unk_15c9c60(void*);
bool Unk_15b5470_call(const Unk_15b5470*, void*, u64, u64, u64, u64, u64, u64);
extern void* Unk_27fb310;

// 0x71016d3d00
bool Unk_16d3d00(void* a0, void* a1, u64 a2) {
    Unk_16d3d00_Self* self = static_cast<Unk_16d3d00_Self*>(a0);
    Unk_16d3d00_Arg1* p1_ = static_cast<Unk_16d3d00_Arg1*>(a1);
    if (!Unk_16c6880_get(static_cast<const Unk_16c6880*>(Unk_27fb310))) {
        return false;
    }
    if (p1_ == nullptr || a2 == 0) {
        return false;
    }
    if (p1_->field_14 == 1) {
        Unk_15c90e0(p1_);
    }
    Unk_15c9c60(p1_);
    return Unk_15b5470_call(static_cast<const Unk_15b5470*>(self->field_8), p1_, a2 + 0x40, a2 + 8, a2 + 0x10, a2 + 0x38, a2 + 0x3c, a2 + 0x44);
}
