// Scope: common
#include <types.h>
#include <algorithm>
struct Unk_eab5c0_Item {
    u32 field_0;
    u32 field_4;
    u8 _8[0x110];
};
struct Unk_eab5c0_List {
    u64 _0[0x22];
    Unk_eab5c0_Item* field_110;
    u64 field_118;
    Unk_eab5c0_Item* begin() { return field_110; }
    Unk_eab5c0_Item* end() { return field_110 + field_118; }
};
struct Unk_eab5c0_Self {
    u64 _0[0xb];
    Unk_eab5c0_List* field_58;
};
// 0x7100eab5c0
bool Unk_eab5c0(void* a0, u64 a1) {
    Unk_eab5c0_Self* self = static_cast<Unk_eab5c0_Self*>(a0);
    return std::any_of(self->field_58->begin(), self->field_58->end(),
                       [a1](const Unk_eab5c0_Item& x) { return x.field_4 == a1; });
}
