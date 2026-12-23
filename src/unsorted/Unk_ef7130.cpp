// Scope: common
#include <types.h>
#include <utility>

struct Unk_ef7130_Entry {
    Unk_ef7130_Entry();
    u64 field_0;
    u8 field_8;
};
struct Unk_ef7130_Self {
    u8 _0[0xe0];
    Unk_ef7130_Entry* field_e0;
};

// 0x7100ef7130
void Unk_ef7130(Unk_ef7130_Self* self, u32 arg1, u32 arg2) {
    std::swap(self->field_e0[arg1], self->field_e0[arg2]);
}
