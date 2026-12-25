// Scope: common
#include <types.h>

struct Unk_30ec40_Item {
    u8 _0[4];
    s32 field_4;
    u8 _8[8];
};
struct Unk_237c860 {
    u8 _0[0xe8];
    Unk_30ec40_Item* field_e8;
    u32 field_f0;
};
// 0x710030ec40
s32 Unk_30ec40(Unk_237c860* self, s32 a1) {
    Unk_30ec40_Item* items = self->field_e8;
    s32 target = items->field_4 + a1;
    Unk_30ec40_Item* best = nullptr;
    s32 distance;
    for (u32 i = 0; i < self->field_f0 - 1; ++i) {
        s32 d = items[i].field_4 - target;
        d = d >= 0 ? d : -d;
        if (best == nullptr || d < distance) {
            best = &items[i];
            distance = d;
        }
    }
    return best->field_4 - items->field_4;
}
