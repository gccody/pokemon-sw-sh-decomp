// Scope: common
#include <arm_neon.h>

#include <types.h>

#include <vector>

#include "unsorted/Unk_23c1a68.h"

// A list of points in an allocator's memory, and what is read of it (a
// vtable of two slots, 0x71023df3d0). Its constructor is 0x7100c8e9a0.
class Unk_23df3d0 {
public:
    virtual ~Unk_23df3d0();

    void Unk_Reset() {
        field_88 = false;
        field_40 = 0;
        field_60 = 0;
        field_8.clear();
        field_50 = 0;
        field_48 = 0;
        field_70 = 0;
        field_68 = 0;
        field_80 = 0;
    }

    std::vector<float32x4_t, Unk_23c1a68_Allocator<float32x4_t>> field_8;
    u8 _38[0x8];
    u64 field_40;
    u64 field_48;
    u32 field_50;
    u8 _54[0xc];
    u64 field_60;
    u64 field_68;
    u32 field_70;
    u8 _74[0xc];
    u64 field_80;
    bool field_88;
};
PKMN_OFFSET_ASSERT(Unk_23df3d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23df3d0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23df3d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23df3d0, field_88, 0x88);

// 0x7100c8e9e0
// 0x7100c8ea40 (D0)
Unk_23df3d0::~Unk_23df3d0() {
    Unk_Reset();
}
