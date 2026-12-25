// Scope: common
#include <types.h>
u8 Unk_6ae9d0(u64);
struct Unk_10009a0_Item {
    u64 field_0;
    u8 field_8;
};
struct Unk_10009a0_Self {
    u8 _0[0x278];
    Unk_10009a0_Item field_278[8];
};
struct Unk_10009a0_Result {
    bool field_0;
    u8 field_1;
};
inline u64 Unk_10009a0_Find(const Unk_10009a0_Self* self, u8 a1) {
    for (u32 i = 0; i < 8; ++i) {
        if (self->field_278[i].field_0 != 0 && self->field_278[i].field_8 == a1)
            return self->field_278[i].field_0;
    }
    return 0;
}
// 0x71010009a0
Unk_10009a0_Result Unk_10009a0(void* a0, u8 a1) {
    const Unk_10009a0_Self* self = static_cast<Unk_10009a0_Self*>(a0);
    u64 item = Unk_10009a0_Find(self, a1);
    Unk_10009a0_Result result = {};
    if (item == 0)
        return result;
    u8 value = Unk_6ae9d0(item);
    return Unk_10009a0_Result{value != 0xfd, value};
}
