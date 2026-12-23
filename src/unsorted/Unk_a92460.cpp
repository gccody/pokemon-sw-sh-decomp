// Scope: common
#include <types.h>
#include <utility>

struct Unk_a92460_Entry {
    Unk_a92460_Entry();
    u16 field_0;
    u16 field_2;
    u16 field_4;
};
struct Unk_a92460_Self {
    u8 _0[0xe0];
    Unk_a92460_Entry* field_e0;
};

// 0x7100a92460
void Unk_a92460(Unk_a92460_Self* self, u32 arg1, u32 arg2) {
    std::swap(self->field_e0[arg1], self->field_e0[arg2]);
}
