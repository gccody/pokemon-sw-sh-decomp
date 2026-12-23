// Scope: common
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"

struct Unk_30de80_Item {
    u32 field_0;
    s32 field_4;
    void* field_8;
    Unk_30de80_Item() : field_0(0), field_4(0), field_8(nullptr) {}
    ~Unk_30de80_Item() { if (field_8 != nullptr) Unk_PoolDefault::Free(field_8); }
};
struct Unk_30de80_Arg {
    u32 field_0;
    f64 field_8;
    void* field_10;
};
struct Unk_30de80_Self {
    u8 _0[0xe8];
    Unk_GrowArray<Unk_30de80_Item, Unk_PoolDefault, 0> field_e8;
};
extern u32 Unk_2382e68;
static inline s32 Unk_Round(f64 v) { return static_cast<s32>(v + (v > 0.0 ? 0.5 : -0.5)); }

// 0x710030de80
u32 Unk_30de80(Unk_30de80_Self* self, const Unk_30de80_Arg* a1, u32 a2) {
    self->field_e8.Term();
    if (a2 != 0) {
        self->field_e8.field_0 = static_cast<Unk_30de80_Item*>(Unk_PoolDefault::Alloc(sizeof(Unk_30de80_Item) * a2));
        if (self->field_e8.field_0 == nullptr) return 2;
        self->field_e8.field_c = a2;
    }
    for (u32 i = 0; i < a2; ++i) {
        Unk_30de80_Item* item = self->field_e8.AddLast();
        item->field_0 = a1[i].field_0;
        item->field_4 = Unk_Round(a1[i].field_8 * 0.001 * Unk_2382e68);
        item->field_8 = a1[i].field_10;
    }
    return 1;
}
