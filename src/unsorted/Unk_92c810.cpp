// Scope: common
#include <string.h>

#include <types.h>

#include "unsorted/Unk_c6e010_Callable.h"

struct Unk_925490;
struct Unk_92c810_Self_0 {
    u64 _0[0x10];
    u64 field_80;
    void* field_88;
    void* field_90;
    u8 _98[0x8];
    Unk_c6e010_Callable field_a0;
    Unk_c6e010_Callable field_120;
    Unk_c6e010_Callable field_1a0;
    Unk_c6e010_Callable field_220;
    u8 field_2a0[0x200];
    Unk_c6e010_Callable field_4a0;
    Unk_c6e010_Callable field_520;
    Unk_c6e010_Callable field_5a0;
    Unk_c6e010_Callable field_620;
};
PKMN_OFFSET_ASSERT(Unk_92c810_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_92c810_Self_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_92c810_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_92c810_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_92c810_Self_0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_92c810_Self_0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_92c810_Self_0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_92c810_Self_0, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_92c810_Self_0, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_92c810_Self_0, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_92c810_Self_0, field_620, 0x620);
void Unk_e80580(u64, bool, bool);
void Unk_925490_clearField5cc(Unk_925490*);
void Unk_9254a0(void*, u32, bool);
void Unk_ec2fb0_call(void*);

// 0x710092c810
void Unk_92c810(void* a0) {
    Unk_92c810_Self_0** self = static_cast<Unk_92c810_Self_0**>(a0);
    Unk_92c810_Self_0* p0 = *self;
    Unk_e80580(p0->field_80, 1, true);
    Unk_925490_clearField5cc(static_cast<Unk_925490*>(p0->field_88));
    Unk_9254a0(p0->field_88, 3, false);
    Unk_ec2fb0_call(p0->field_90);
    p0->field_4a0 = p0->field_a0;
    p0->field_520 = p0->field_120;
    p0->field_5a0 = p0->field_1a0;
    p0->field_620 = p0->field_220;
}
