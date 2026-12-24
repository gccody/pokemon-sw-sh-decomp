// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_d3c250_Locald0;
struct Unk_2399140 {
    Unk_2399140();
    Unk_d3c250_Locald0 Unk_5c68f0() const;
    ~Unk_2399140();
    u64 _0[0x8];
};
struct Unk_d3c250_Locald0 {
    u32 _0[0x1];
    f32 field_4;
    u8 _8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_d3c250_Locald0, field_4, 0x4);
struct Unk_d3c250_Self {
    u64 _0[0x55];
    void* field_2a8;
    u8 _2b0[0xec];
    u8 field_39c;
    bool field_39d;
    u8 _39e[0x2];
    u8 field_3a0[0x8];
    u64 field_3a8;
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_d3c250_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_d3c250_Self, field_39c, 0x39c);
PKMN_OFFSET_ASSERT(Unk_d3c250_Self, field_39d, 0x39d);
PKMN_OFFSET_ASSERT(Unk_d3c250_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_d3c250_Self, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_d3c250_Self, field_3b0, 0x3b0);
float32x4_t Unk_c8f410(void*, u32);
bool Unk_5c8dd0(void*, void*, void*, u32, void*);
void Unk_c8f490(void*, u32, f32);
void Unk_c8edb0(void*);

// 0x7100d3c250
void Unk_d3c250(void* a0) {
    Unk_d3c250_Self* self = static_cast<Unk_d3c250_Self*>(a0);
    if (self->field_39c == 0) {
        return;
    }
    if (self->field_39d) {
        return;
    }
    u64 v0 = self->field_3b0 - self->field_3a8 >> 5;
    if (static_cast<s32>(static_cast<u32>(v0)) < 1) {
        return;
    }
    u32 v1 = 0;
    do {
        {
            float32x4_t r0 = Unk_c8f410(self->field_3a0, v1);
            float32x4_t l1;
            float32x4_t l0;
            l1 = r0 + float32x4_t{0.0f, 1e+04f, 0.0f, 0.0f};
            l0 = r0 + float32x4_t{-0.0f, -1e+04f, -0.0f, -0.0f};
            Unk_2399140 l2;
            if (Unk_5c8dd0(self->field_2a8, &l1, &l0, 4, &l2)) {
                Unk_d3c250_Locald0 l3 = (&l2)->Unk_5c68f0();
                Unk_c8f490(self->field_3a0, v1, l3.field_4);
                self->field_39d = 1 != 0;
            }
        }
        ++v1;
    } while (static_cast<u32>(v0) != v1);
    if (!self->field_39d) {
        return;
    }
    Unk_c8edb0(self->field_3a0);
}
