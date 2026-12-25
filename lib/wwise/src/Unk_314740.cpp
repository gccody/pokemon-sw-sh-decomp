// Scope: common
#include <types.h>

struct Unk_314740_Item {
    u8 _0[0xc];
    u32 field_c;
};
struct Unk_314740_Pair {
    u64 field_0;
    Unk_314740_Item* field_8;
};
struct Unk_314740_Self {
    u8 _0[0xb8];
    Unk_314740_Pair* field_b8;
    u32 field_c0;
};
// 0x7100314740
bool Unk_314740(void* a0) {
    Unk_314740_Self* self = static_cast<Unk_314740_Self*>(a0);
    for (Unk_314740_Pair* p = self->field_b8; p != self->field_b8 + self->field_c0; ++p) {
        if ((p->field_8->field_c & 0x80) != 0) {
            return true;
        }
    }
    return false;
}
