// Scope: common
#include <types.h>
struct Unk_7ee6b0;
struct Unk_7f2520;
struct Unk_8c18d0_Context;
struct Unk_8c24e0_Item {
    u32 field_0[4];
};
struct Unk_8c24e0_Self {
    u64 _0[0x15];
    Unk_8c24e0_Item field_a8[4];
};
u32 Unk_7f2520_getField34c(const Unk_7f2520*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
// 0x71008c24e0
void Unk_8c24e0(Unk_8c18d0_Context* a0, Unk_7ee6b0* a1) {
    Unk_8c24e0_Self* self = reinterpret_cast<Unk_8c24e0_Self*>(a0);
    u32 id = Unk_7f2520_getField34c(reinterpret_cast<const Unk_7f2520*>(a1));
    auto& item = self->field_a8[Unk_7ee6b0_getField7d(a1)];
    for (u32 i = 0; i < 4; ++i) {
        if (item.field_0[i] == id) {
            break;
        }
        if (item.field_0[i] == 0) {
            item.field_0[i] = id;
            break;
        }
    }
}
