// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_23c4ef0_Light;
struct Unk_9530b0_Self {
    u64 _0[0x95];
    void* field_4a8;
    u8 _4b0[0x18];
    void* field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_9530b0_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_9530b0_Self, field_4c8, 0x4c8);
struct Unk_23c4ef0_Owner {
    void Unk_953170(s32, s32, Unk_23c4ef0_Light*);
    void Unk_9533f0(s32, s32, Unk_23c4ef0_Light*);
};
void Unk_951990(void*, u64, u64, u64, u64, u64);
void Unk_9531f0(void*, u32, u32, void*, float32x4_t, float32x4_t, f32, f32, f32);
void Unk_951ea0(void*, u64, u64, u64, u64, u64);

// 0x71009530b0
void Unk_9530b0(void* a0, u32 a1, u32 a2) {
    Unk_9530b0_Self* self = static_cast<Unk_9530b0_Self*>(a0);
    void* p0 = self->field_4a8;
    float32x4_t l1;
    float32x4_t l2;
    f32 l3;
    f32 l4;
    f32 l0;
    l0 = 0;
    Unk_951990(self, reinterpret_cast<u64>(&l1), reinterpret_cast<u64>(&l2),
               reinterpret_cast<u64>(&l3), reinterpret_cast<u64>(&l4), reinterpret_cast<u64>(&l0));
    Unk_9531f0(self, a1, a2, p0, l1, l2, l3, l4, l0);
    void* p1 = self->field_4c8;
    l0 = 0;
    Unk_951990(self, reinterpret_cast<u64>(&l1), reinterpret_cast<u64>(&l2),
               reinterpret_cast<u64>(&l3), reinterpret_cast<u64>(&l4), reinterpret_cast<u64>(&l0));
    Unk_9531f0(self, a1, a2, p1, l1, l2, l3, l4, l0);
}

// 0x7100953170
void Unk_23c4ef0_Owner::Unk_953170(s32 a0, s32 a1, Unk_23c4ef0_Light* a2) {
    float32x4_t l1;
    float32x4_t l2;
    f32 l3;
    f32 l4;
    f32 l0;
    l0 = 0;
    Unk_951990(this, reinterpret_cast<u64>(&l1), reinterpret_cast<u64>(&l2),
               reinterpret_cast<u64>(&l3), reinterpret_cast<u64>(&l4), reinterpret_cast<u64>(&l0));
    Unk_9531f0(this, a0, a1, a2, l1, l2, l3, l4, l0);
}

// 0x71009533f0
void Unk_23c4ef0_Owner::Unk_9533f0(s32 a0, s32 a1, Unk_23c4ef0_Light* a2) {
    float32x4_t l1;
    float32x4_t l2;
    f32 l3;
    f32 l4;
    f32 l0;
    l0 = 0;
    Unk_951ea0(this, reinterpret_cast<u64>(&l1), reinterpret_cast<u64>(&l2),
               reinterpret_cast<u64>(&l3), reinterpret_cast<u64>(&l4), reinterpret_cast<u64>(&l0));
    Unk_9531f0(this, a0, a1, a2, l1, l2, l3, l4, l0);
}
