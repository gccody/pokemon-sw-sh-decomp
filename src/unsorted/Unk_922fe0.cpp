// Scope: common
#include <types.h>
#include <utility>

struct Unk_922fe0_Entry {
    Unk_922fe0_Entry();
    u32 field_0;
    u32 field_4;
    u8 field_8;
};
struct Unk_922fe0_Self {
    u8 _0[0xe0];
    Unk_922fe0_Entry* field_e0;
};

// 0x7100922fe0
void Unk_922fe0(Unk_922fe0_Self* self, u32 arg1, u32 arg2) {
    std::swap(self->field_e0[arg1], self->field_e0[arg2]);
}
