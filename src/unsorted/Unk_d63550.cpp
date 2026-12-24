// Scope: common
#include <types.h>
struct Unk_27e0700_Data_0_148_0;
struct Unk_27e0700_Data_0 {
    u64 _0[0x29];
    Unk_27e0700_Data_0_148_0** field_148;
    Unk_27e0700_Data_0_148_0** field_150;
};
PKMN_OFFSET_ASSERT(Unk_27e0700_Data_0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_27e0700_Data_0, field_150, 0x150);
struct Unk_27e0700_Data_0_148_0 {
    u64 _0[0xca];
    u8 field_650;
};
PKMN_OFFSET_ASSERT(Unk_27e0700_Data_0_148_0, field_650, 0x650);
void* Unk_d25bd0();
bool Unk_d465d0(void*, s32);
extern Unk_27e0700_Data_0* Unk_27e0700;

// 0x7100d63550
bool Unk_d63550() {
    void* r0 = Unk_d25bd0();
    if (r0 == nullptr) {
        return false;
    }
    if (Unk_d465d0(r0, 2)) {
        return false;
    }
    Unk_27e0700_Data_0* p0 = Unk_27e0700;
    Unk_27e0700_Data_0_148_0** p1 = p0->field_148;
    if (p0->field_150 - p0->field_148 == 0) {
        return false;
    }
    Unk_27e0700_Data_0_148_0* p2 = *p1;
    if (p2 == nullptr) {
        return false;
    }
    u32 v0 = p2->field_650 != 0;
    return v0 != 0;
}
