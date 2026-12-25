// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_a6ba40_Local30 {
    float32x4_t field_0;
    float32x4_t field_10;
};
PKMN_OFFSET_ASSERT(Unk_a6ba40_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a6ba40_Local30, field_10, 0x10);
struct Unk_a6ba40_Self_0 {
    u64 _0[0x2fc];
    float32x4_t field_17e0;
    float32x4_t field_17f0;
};
PKMN_OFFSET_ASSERT(Unk_a6ba40_Self_0, field_17e0, 0x17e0);
PKMN_OFFSET_ASSERT(Unk_a6ba40_Self_0, field_17f0, 0x17f0);
struct Unk_a6ba40_Self {
    Unk_a6ba40_Self_0* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_a6ba40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a6ba40_Self, field_8, 0x8);
void Unk_ed3050(void*, void*);

// 0x7100a6ba40
void Unk_a6ba40(u64 a0) {
    Unk_a6ba40_Self* self = reinterpret_cast<Unk_a6ba40_Self*>(a0);
    Unk_a6ba40_Self_0* p0 = self->field_0;
    float32x4_t v0 = p0->field_17e0;
    float32x4_t v1 = p0->field_17f0;
    Unk_a6ba40_Local30 l0;
    l0.field_0 = v0;
    l0.field_10 = v1;
    Unk_ed3050(self->field_8, &l0);
}
