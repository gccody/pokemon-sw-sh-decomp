// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_ec1930_Self_200 {
    u64 _0[0x4];
    u64 field_20;
    u64 field_28;
    u8 _30[0x8];
    struct {
        u8 field_38[0x38];
    };
};
PKMN_OFFSET_ASSERT(Unk_ec1930_Self_200, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ec1930_Self_200, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ec1930_Self_200, field_38, 0x38);
struct Unk_ec1930_Local58 {
    u64 _0[0x7];
};
struct Unk_ec1930_Self_208 {
    u64 _0[0x4];
    u64 field_20;
    u64 field_28;
    u8 _30[0x8];
    struct {
        u8 field_38[0x38];
    };
};
PKMN_OFFSET_ASSERT(Unk_ec1930_Self_208, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ec1930_Self_208, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ec1930_Self_208, field_38, 0x38);
struct Unk_ec1930_Self_210 {
    u64 _0[0x4];
    u64 field_20;
    u64 field_28;
    u8 _30[0x8];
    struct {
        u8 field_38[0x38];
    };
};
PKMN_OFFSET_ASSERT(Unk_ec1930_Self_210, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ec1930_Self_210, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ec1930_Self_210, field_38, 0x38);
struct Unk_ec1930_S0 {
    u64 _0[0x7];
    struct {
        u8 field_38[0x38];
    };
};
PKMN_OFFSET_ASSERT(Unk_ec1930_S0, field_38, 0x38);
struct Unk_ec1930_Self {
    u64 _0[0x40];
    Unk_ec1930_Self_200* field_200;
    Unk_ec1930_Self_208* field_208;
    Unk_ec1930_Self_210* field_210;
    u8 _218[0x74];
    u32 field_28c;
    u8 _290[0x40];
    u8 field_2d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ec1930_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_ec1930_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_ec1930_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_ec1930_Self, field_28c, 0x28c);
PKMN_OFFSET_ASSERT(Unk_ec1930_Self, field_2d0, 0x2d0);
void Unk_eaed70(void*);
void Unk_1046880(u64, void*);

// 0x7100ec1930
void Unk_ec1930(void* a0) {
    Unk_ec1930_Self* self = static_cast<Unk_ec1930_Self*>(a0);
    Unk_ec1930_Local58 l0;
    Unk_eaed70(&l0);
    u32 v0 = self->field_28c;
    if (v0 != static_cast<u32>(-1)) {
        Unk_ec1930_S0* p0 =
            reinterpret_cast<Unk_ec1930_S0**>(reinterpret_cast<u8*>(self) + 0x200)[v0];
        *reinterpret_cast<Unk_Block<0x38>*>(p0->field_38) =
            *reinterpret_cast<Unk_Block<0x38>*>(&l0);
        Unk_1046880(reinterpret_cast<u64>(self->field_2d0), p0);
        return;
    }
    void* p1 = self->field_2d0;
    if (self->field_200 != nullptr &&
        (self->field_200->field_20 != 0 || self->field_200->field_28 != 0)) {
        *reinterpret_cast<Unk_Block<0x38>*>(self->field_200->field_38) =
            *reinterpret_cast<Unk_Block<0x38>*>(&l0);
        Unk_1046880(reinterpret_cast<u64>(p1), self->field_200);
        Unk_ec1930_Self_208* p2 = self->field_208;
        if (p2 != nullptr && (p2->field_20 != 0 || p2->field_28 != 0)) {
            *reinterpret_cast<Unk_Block<0x38>*>(p2->field_38) =
                *reinterpret_cast<Unk_Block<0x38>*>(&l0);
            Unk_1046880(reinterpret_cast<u64>(p1), self->field_208);
        }
        Unk_ec1930_Self_210* p3 = self->field_210;
        if (p3 == nullptr) {
            return;
        }
        if (p3->field_20 == 0 && p3->field_28 == 0) {
            return;
        }
        *reinterpret_cast<Unk_Block<0x38>*>(p3->field_38) =
            *reinterpret_cast<Unk_Block<0x38>*>(&l0);
        Unk_1046880(reinterpret_cast<u64>(p1), self->field_210);
        return;
    }
    Unk_ec1930_Self_208* p4 = self->field_208;
    if (p4 != nullptr && (p4->field_20 != 0 || p4->field_28 != 0)) {
        *reinterpret_cast<Unk_Block<0x38>*>(p4->field_38) =
            *reinterpret_cast<Unk_Block<0x38>*>(&l0);
        Unk_1046880(reinterpret_cast<u64>(p1), self->field_208);
    }
    Unk_ec1930_Self_210* p5 = self->field_210;
    if (p5 == nullptr) {
        return;
    }
    if (p5->field_20 == 0 && p5->field_28 == 0) {
        return;
    }
    *reinterpret_cast<Unk_Block<0x38>*>(p5->field_38) = *reinterpret_cast<Unk_Block<0x38>*>(&l0);
    Unk_1046880(reinterpret_cast<u64>(p1), self->field_210);
}
