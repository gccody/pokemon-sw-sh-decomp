// Scope: common
#include <types.h>

struct Unk_3358b0_T {
    u8 _0[0x94];
    s32 field_94;
};
void* Unk_336100(Unk_3358b0_T* a0, u32 a1, u32 a2);
u16 Unk_335860_get();
extern Unk_3358b0_T* Unk_24bbbc0;
struct __attribute__((packed)) Unk_330b50_Item {
    u8 _0[4];
    u64 field_4;
    u64 field_c;
    f32 field_14;
};
// 0x7100330b50
bool Unk_330b50(u64 a0, u64 a1, f32 a2) {
    u32 kind = Unk_335860_get();
    Unk_330b50_Item* item = static_cast<Unk_330b50_Item*>(Unk_336100(Unk_24bbbc0, 0x14, kind));
    item->field_4 = a0;
    item->field_c = a1;
    item->field_14 = a2;
    __atomic_fetch_sub(&Unk_24bbbc0->field_94, 1, __ATOMIC_ACQ_REL);
    return true;
}
