// Scope: common
#include <types.h>
struct Unk_10485f0_Block {
    u64 field_0[4];
};
struct Unk_10485f0_Out {
    Unk_10485f0_Block* field_0;
    u64 field_8;
    u64 field_10;
    u8* field_18;
    u64 field_20;
};

// 0x71010485f0
void Unk_10485f0(void* a0, void* a1) {
    Unk_10485f0_Out* out = static_cast<Unk_10485f0_Out*>(a1);
    if (out == nullptr || out->field_0 == nullptr || out->field_8 * 8 < 0x100 || a0 == nullptr)
        return;
    *out->field_0 = *static_cast<const Unk_10485f0_Block*>(a0);
    out->field_18[out->field_20 >> 3] |= 1 << (out->field_20 & 7);
}
