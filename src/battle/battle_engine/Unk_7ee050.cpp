// Scope: common
// The battle Pokemon takes its effort values and its moves from the party
// Pokemon, and gives the former back. Placeholder names.
#include "battle/battle_engine/Unk_7ee6b0.h"

struct Unk_763de0;
struct Unk_765ae0;
struct Unk_765d90;
struct Unk_765dd0;
struct Unk_7690e0;
bool Unk_7692e0(void*);
void Unk_769330(void*, bool);
u32 Unk_764c30(u64 pokemon, u32 kind);
void Unk_764df0(void*, u32, u32);
u8 Unk_763de0_call(const Unk_763de0*);
void Unk_763e00(void*, u32);
bool Unk_7690e0_call(const Unk_7690e0* self);
u32 Unk_765dd0_call(const Unk_765dd0* pokemon, u8 index);
u8 Unk_765ae0_call(const Unk_765ae0* pokemon, u8 index);
u32 Unk_765b70(u64 pokemon, u32 index);
u32 Unk_765d90_call(const Unk_765d90* self, u8 slot);

// The stats, in order.
extern const u32 Unk_1f118dc[6];

// What Unk_7ee6b0 has at +0x2bc: the effort values, their total, and whether
// they changed.
struct Unk_7ee050_Values {
    u16 field_0;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    bool field_9;
    bool field_a;
};
PKMN_SIZE_ASSERT(Unk_7ee050_Values, 0xc);

static inline u8* Unk_7ee050_Get(Unk_7ee050_Values* values, u32 kind) {
    switch (kind) {
        case 0:
            return &values->field_2;
        case 1:
            return &values->field_3;
        case 2:
            return &values->field_4;
        case 5:
            return &values->field_5;
        case 3:
            return &values->field_6;
        case 4:
            return &values->field_7;
    }
    return nullptr;
}

// 0x71007ee050
void Unk_7ee050(void*, Unk_7ee050_Values* values, void* party) {
    values->field_0 = 0;
    for (u32 i = 0; i < 6; ++i) {
        u32 kind = Unk_1f118dc[i];
        u8* value = Unk_7ee050_Get(values, kind);
        if (value != nullptr) {
            *value = Unk_764c30(reinterpret_cast<u64>(party), kind);
            values->field_0 += *value;
        }
    }
    values->field_8 = Unk_763de0_call(static_cast<const Unk_763de0*>(party));
    values->field_9 = Unk_7690e0_call(static_cast<const Unk_7690e0*>(party));
    values->field_a = false;
}

static inline void Unk_7ee6b0_Reset(Unk_7ee6b0_Move& move) {
    move.field_7 = 0;
    move.field_8 = 0;
    move.field_9 = 0;
}

// 0x71007ee410
// Reads the moves again; all of them as new ones with `reset`. Returns how many there are.
u32 Unk_7ee410(Unk_7ee6b0* self, void* party, bool reset) {
    bool locked = Unk_7692e0(party);
    if (reset) {
        for (u32 i = 0; i < 4; ++i)
            Unk_7ee6b0_Reset(self->field_2c8[i].field_0);
    }
    u32 count = 0;
    for (u32 i = 0; i < 4; ++i) {
        Unk_7ee6b0_Move& move = self->field_2c8[i].field_0;
        u32 id = Unk_765dd0_call(static_cast<const Unk_765dd0*>(party), i);
        if (move.field_0 != id)
            Unk_7ee6b0_Reset(move);
        move.field_0 = id;
        if (id != 0) {
            move.field_4 = Unk_765ae0_call(static_cast<const Unk_765ae0*>(party), i);
            move.field_5 = Unk_765b70(reinterpret_cast<u64>(party), i);
            move.field_6 = Unk_765d90_call(static_cast<const Unk_765d90*>(party), i);
            ++count;
        } else {
            move.field_4 = 0;
            move.field_5 = 0;
            move.field_6 = 0;
        }
    }
    if (reset) {
        for (u32 i = 0; i < 4; ++i) {
            self->field_2c8[i].field_c = self->field_2c8[i].field_0;
            self->field_2c8[i].field_18 = true;
        }
    }
    Unk_769330(party, locked);
    return count;
}

// 0x71007efa20
void Unk_7efa20(void*, Unk_7ee050_Values* values, void* party) {
    if (!values->field_a)
        return;
    bool locked = Unk_7692e0(party);
    for (u32 i = 0; i < 6; ++i) {
        u32 kind = Unk_1f118dc[i];
        const u8* value = Unk_7ee050_Get(values, kind);
        if (value != nullptr)
            Unk_764df0(party, kind, *value);
    }
    Unk_763e00(party, values->field_8);
    values->field_a = false;
    Unk_769330(party, locked);
}
