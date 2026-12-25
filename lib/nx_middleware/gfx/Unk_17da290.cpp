// Scope: common
// Takes a stripe that isn't in use and gets the memory of its history.
#include <types.h>

void Unk_17ccc00_update(u64, u32);
void Unk_17ccc10(const char*, ...);
// A piece of a stripe's history, in a ring.
struct Unk_17da290_Piece {
    u8 _0[0x58];
    Unk_17da290_Piece* field_58;  // next
    Unk_17da290_Piece* field_60;  // previous
    u8 _68[8];
};
PKMN_OFFSET_ASSERT(Unk_17da290_Piece, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17da290_Piece, field_60, 0x60);

struct Unk_17da290_Stripe {
    u8 _0[0x50];
    Unk_17da290_Piece* field_50;  // its history
    Unk_17da290_Piece* field_58;
    Unk_17da290_Piece* field_60;
    u64 field_68;
    u32 field_70;
    u32 _74;
    u32 field_78;
    u32 _7c;
    u32 field_80;
    u8 _84[0xc];
    bool field_90;  // in use
    u8 _91[15];
};
PKMN_OFFSET_ASSERT(Unk_17da290_Stripe, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17da290_Stripe, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17da290_Stripe, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_17da290_Stripe, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_17da290_Stripe, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_17da290_Stripe, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17da290_Stripe, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_17da290_Stripe, field_90, 0x90);

struct Unk_17da290_Self {
    u8 _0[0x1c];
    s32 field_1c;  // how many there are
    u8 _20[8];
    s32 field_28;  // where the search starts
    s32 field_2c;  // how many are used
    Unk_17da290_Stripe* field_30;
};
PKMN_OFFSET_ASSERT(Unk_17da290_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_17da290_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17da290_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_17da290_Self, field_30, 0x30);

struct Unk_17da290_Params {
    u8 _0[0x18];
    f32 field_18;  // how many pieces a history has
};
PKMN_OFFSET_ASSERT(Unk_17da290_Params, field_18, 0x18);

struct Unk_17da290_Res {
    u8 _0[0x338];
    Unk_17da290_Params* field_338;
};
PKMN_OFFSET_ASSERT(Unk_17da290_Res, field_338, 0x338);

struct Unk_17da290_Heap {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(size_t size, s32 alignment);
};

struct Unk_17da290_Emitter {
    u8 _0[0x238];
    Unk_17da290_Res* field_238;
    u8 _240[0x5e8];
    Unk_17da290_Heap field_828;
    Unk_17da290_Heap* Heap() { return &field_828; }
};
PKMN_OFFSET_ASSERT(Unk_17da290_Emitter, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_17da290_Emitter, field_828, 0x828);

// 0x71017da290
Unk_17da290_Stripe* Unk_17da290(void* a0, void* a1) {
    Unk_17da290_Self* self = static_cast<Unk_17da290_Self*>(a0);
    Unk_17da290_Emitter* emitter = static_cast<Unk_17da290_Emitter*>(a1);
    for (s32 i = 0; i < self->field_1c; ++i) {
        if (!self->field_30[self->field_28].field_90) {
            u32 count = static_cast<u32>(emitter->field_238->field_338->field_18);
            Unk_17da290_Stripe* stripe = &self->field_30[self->field_28];
            stripe->field_50 = static_cast<Unk_17da290_Piece*>(
                emitter->Heap()->vf2(sizeof(Unk_17da290_Piece) * count, 0x80));
            if (stripe->field_50 == nullptr) {
                Unk_17ccc00_update(reinterpret_cast<u64>(emitter), 0x4000);
                Unk_17ccc10("Buffer for stripe history is not enough\n");
                return nullptr;
            }
            for (u32 j = 0; j < count - 1; ++j)
                stripe->field_50[j].field_58 = &stripe->field_50[j + 1];
            for (u32 j = 1; j < count; ++j)
                stripe->field_50[j].field_60 = &stripe->field_50[j - 1];
            stripe->field_50[count - 1].field_58 = &stripe->field_50[0];
            stripe->field_50[0].field_60 = &stripe->field_50[count - 1];
            stripe->field_58 = stripe->field_60 = stripe->field_50;
            stripe->field_90 = true;
            stripe->field_80 = 0;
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
