// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_2399140 {
    Unk_2399140();
    Unk_2399140(const Unk_2399140&);
};
struct Unk_c62830_Self {
    u8 _0[0x2a8];
    void* field_2a8;
};
void Unk_5c8dd0(void*, void*, void*, u32, void*);

// 0x7100c62830
Unk_2399140 Unk_c62830(const Unk_c62830_Self* self, const float32x4_t& position, u32 mask) {
    float32x4_t from = position + float32x4_t{0.0f, 100000.0f, 0.0f, 0.0f};
    float32x4_t to = position - float32x4_t{0.0f, 100000.0f, 0.0f, 0.0f};
    Unk_2399140 result;
    Unk_5c8dd0(self->field_2a8, &from, &to, mask, &result);
    return result;
}
