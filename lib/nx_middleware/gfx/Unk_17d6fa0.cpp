// Scope: common
// Takes a stripe that isn't in use and gets the memory of its history.
#include <types.h>

void Unk_17ccc00_update(u64, u32);
void Unk_17ccc10(const char*, ...);
// A piece of a stripe's history, in a ring.
struct Unk_17d6fa0_Piece {
    u8 _0[0x30];
    Unk_17d6fa0_Piece* field_30;  // next
    Unk_17d6fa0_Piece* field_38;  // previous
};
PKMN_OFFSET_ASSERT(Unk_17d6fa0_Piece, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17d6fa0_Piece, field_38, 0x38);

struct Unk_17d6fa0_Stripe {
    u8 _0[0x50];
    Unk_17d6fa0_Piece* field_50;  // its history
    Unk_17d6fa0_Piece* field_58;
    Unk_17d6fa0_Piece* field_60;
    u64 field_68;
    u32 field_70;
    u32 _74;
    u64 field_78;
    u8 _80[0x4];
    bool field_84;  // in use
    u8 _85[11];
};
PKMN_OFFSET_ASSERT(Unk_17d6fa0_Stripe, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17d6fa0_Stripe, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17d6fa0_Stripe, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_17d6fa0_Stripe, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_17d6fa0_Stripe, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_17d6fa0_Stripe, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17d6fa0_Stripe, field_84, 0x84);

struct Unk_17d6fa0_Self {
    u8 _0[0x1c];
    s32 field_1c;  // how many there are
    u8 _20[8];
    s32 field_28;  // where the search starts
    s32 field_2c;  // how many are used
    Unk_17d6fa0_Stripe* field_30;
};
PKMN_OFFSET_ASSERT(Unk_17d6fa0_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_17d6fa0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17d6fa0_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_17d6fa0_Self, field_30, 0x30);

struct Unk_17d6fa0_Params {
    u8 _0[0x14];
    f32 field_14;  // how many pieces a history has
};
PKMN_OFFSET_ASSERT(Unk_17d6fa0_Params, field_14, 0x14);

struct Unk_17d6fa0_Res {
    u8 _0[0x338];
    Unk_17d6fa0_Params* field_338;
};
PKMN_OFFSET_ASSERT(Unk_17d6fa0_Res, field_338, 0x338);

struct Unk_17d6fa0_Heap {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(size_t size, s32 alignment);
};

struct Unk_17d6fa0_Emitter {
    u8 _0[0x238];
    Unk_17d6fa0_Res* field_238;
    u8 _240[0x5e8];
    Unk_17d6fa0_Heap field_828;
    Unk_17d6fa0_Heap* Heap() { return &field_828; }
};
PKMN_OFFSET_ASSERT(Unk_17d6fa0_Emitter, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_17d6fa0_Emitter, field_828, 0x828);

// 0x71017d6fa0
Unk_17d6fa0_Stripe* Unk_17d6fa0(void* a0, void* a1) {
    Unk_17d6fa0_Self* self = static_cast<Unk_17d6fa0_Self*>(a0);
    Unk_17d6fa0_Emitter* emitter = static_cast<Unk_17d6fa0_Emitter*>(a1);
    for (s32 i = 0; i < self->field_1c; ++i) {
        if (!self->field_30[self->field_28].field_84) {
            Unk_17d6fa0_Stripe* stripe = &self->field_30[self->field_28];
            u32 count = static_cast<u32>(emitter->field_238->field_338->field_14);
            stripe->field_50 = static_cast<Unk_17d6fa0_Piece*>(
                emitter->Heap()->vf2(sizeof(Unk_17d6fa0_Piece) * count, 0x80));
            if (stripe->field_50 == nullptr) {
                Unk_17ccc00_update(reinterpret_cast<u64>(emitter), 0x4000);
                Unk_17ccc10("Buffer for stripe history is not enough\n");
                return nullptr;
            }
            for (u32 j = 0; j < count - 1; ++j)
                stripe->field_50[j].field_30 = &stripe->field_50[j + 1];
            for (u32 j = 1; j < count; ++j)
                stripe->field_50[j].field_38 = &stripe->field_50[j - 1];
            stripe->field_50[count - 1].field_30 = &stripe->field_50[0];
            stripe->field_50[0].field_38 = &stripe->field_50[count - 1];
            stripe->field_58 = stripe->field_60 = stripe->field_50;
            stripe->field_84 = true;
            stripe->field_70 = 0;
            stripe->field_78 = 0;
            stripe->field_68 = 0;
            ++self->field_2c;
            return stripe;
        }
        self->field_28 = self->field_28 + 1 >= self->field_1c ? 0 : self->field_28 + 1;
    }
    Unk_17ccc00_update(reinterpret_cast<u64>(emitter), 0x2000);
    Unk_17ccc10("There is no available Stripe instance.\n");
    return nullptr;
}
