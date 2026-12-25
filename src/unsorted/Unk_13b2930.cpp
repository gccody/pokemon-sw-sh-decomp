// Scope: common
#include <string.h>
#include <functional>

#include <types.h>

struct Unk_13b2260_Self {
    u8 _0[0x80];
    std::function<bool(void*)> field_80;
    u64 _b0[0x6];
    u64 field_e0[0x4];
};
PKMN_OFFSET_ASSERT(Unk_13b2260_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_13b2260_Self, field_e0, 0xe0);

// Takes the callback, after clearing what the last one left. The assignment
// builds a copy and swaps it in: std::function::swap is compiled here.
// 0x71013b2930
// 0x71013b2260
void Unk_13b2260(Unk_13b2260_Self* self, const std::function<bool(void*)>& f) {
    memset(self->field_e0, 0, sizeof(self->field_e0));
    self->field_80 = f;
}
