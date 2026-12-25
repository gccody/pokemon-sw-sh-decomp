// Scope: common
#include <types.h>
#include <algorithm>
struct Unk_1279a90_Item {
    u64 field_0;
    u64 field_8;
};
struct Unk_1279a90_Self {
    u64 _0[0x1c];
    Unk_1279a90_Item* field_e0;
};
// 0x7101279a90
void Unk_1279a90(void* a0, u32 a1, u32 a2) {
    Unk_1279a90_Self* self = static_cast<Unk_1279a90_Self*>(a0);
    std::swap(self->field_e0[a1], self->field_e0[a2]);
}
