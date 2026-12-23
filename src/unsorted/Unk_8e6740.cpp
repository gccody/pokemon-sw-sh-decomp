// Scope: common
#include <types.h>

struct Unk_8e6d90_Range {
    u64 field_0;
};
void Unk_8e6d90(void*, Unk_8e6d90_Range);
static const Unk_8e6d90_Range Unk_1aa1b58 = {0x37375ad07e211dd0};
static const Unk_8e6d90_Range Unk_1aa1c58 = {0x37375bd07e211f83};

// 0x71008e6740
void Unk_8e6740(void** self, const u32* a1) {
    const Unk_8e6d90_Range& range = *a1 != 0 ? Unk_1aa1c58 : Unk_1aa1b58;
    Unk_8e6d90(*self, range);
}
