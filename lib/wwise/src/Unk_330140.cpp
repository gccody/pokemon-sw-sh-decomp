// Scope: common
#include <types.h>
struct Unk_3358b0_T {
    u8 _0[0x94];
    s32 field_94;
};
void* Unk_336100(Unk_3358b0_T* a0, u32 a1, u32 a2);
u16 Unk_3357d0_get();
u16 Unk_3357e0_get();
extern Unk_3358b0_T* Unk_24bbbc0;
struct __attribute__((packed)) Unk_330140_Item {
    u8 _0[4];
    u64 field_4;
    u32 field_c;
    f32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    bool field_20;
};
// 0x7100330140
u32 Unk_330140(u32 a0, u64 a1, u32 a2, u32 a3, bool a4, f32 a5) {
    if (a2 == 0 && !a4) {
        u32 size = Unk_3357d0_get();
        Unk_330140_Item* item = static_cast<Unk_330140_Item*>(Unk_336100(Unk_24bbbc0, 2, size));
        item->field_c = a0;
        item->field_10 = a5;
        item->field_4 = a1;
        item->field_14 = 0;
        __atomic_fetch_sub(&Unk_24bbbc0->field_94, 1, __ATOMIC_ACQ_REL);
    } else {
        u32 size = Unk_3357e0_get();
        Unk_330140_Item* item = static_cast<Unk_330140_Item*>(Unk_336100(Unk_24bbbc0, 3, size));
        item->field_c = a0;
        item->field_10 = a5;
        item->field_4 = a1;
        item->field_20 = a4;
        item->field_18 = a2;
        item->field_1c = a3;
        item->field_14 = 0;
        __atomic_fetch_sub(&Unk_24bbbc0->field_94, 1, __ATOMIC_ACQ_REL);
    }
    return 1;
}
