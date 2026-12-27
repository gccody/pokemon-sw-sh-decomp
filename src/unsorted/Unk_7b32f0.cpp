// Scope: common
// What a menu on an item offers: to use it, to register it, and to leave. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_137b960;
struct Unk_24ba4e0_Data {
    u8 _0[0x208];
    Unk_239a418_Ref<Unk_239a418> field_208;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_208, 0x208);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

u32 Unk_137b960_get(const Unk_137b960*);
u32 Unk_7a21c0(void* view);
void Unk_7a2550(void* view, void* names, u32 arg2);
void Unk_7a27c0(void* view, u32 count);
void Unk_7a28c0(void* view, u32 last);
void Unk_79eb80(void* view, u32);
bool Unk_7b3780(void* self);
bool Unk_7b38d0(void* self);

struct Unk_7b32f0_Self {
    void Unk_Add(u64* names, u32& count, u64 name, u32 choice) {
        names[count] = name;
        field_80[count] = choice;
        ++count;
    }

    u8 _0[0x80];
    u32 field_80[7];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_7b32f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7b32f0_Self, field_a0, 0xa0);

// 0x71007b32f0
// NON_MATCHING: the original tests a bool for the name (`csel ne`). With a bool here the block
// between the reference's two null checks is small enough for them to be threaded.
void Unk_7b32f0(void* a0) {
    Unk_7b32f0_Self* self = static_cast<Unk_7b32f0_Self*>(a0);
    // empty names
    u64 names[7] = {0xcbf29ce484222645, 0xcbf29ce484222645, 0xcbf29ce484222645, 0xcbf29ce484222645,
                    0xcbf29ce484222645, 0xcbf29ce484222645, 0xcbf29ce484222645};
    u32 count = 0;
    if (Unk_7b3780(self)) {
        u64 name = 0xf2276952e9a8d12c;
        if (Unk_7a21c0(self->field_a0) == 0) {
            Unk_239a418_Ref<Unk_239a418> game = Unk_24ba4e0->field_208;
            name = (Unk_137b960_get(reinterpret_cast<const Unk_137b960*>(game.m_ptr)) & 1) != 0
                       ? 0xbee3656d08fec6c2
                       : 0xbee3666d08fec875;
        }
        self->Unk_Add(names, count, name, 0);
    }
    if (Unk_7b38d0(self))
        self->Unk_Add(names, count, 0x697e5a4306d456b3, 1);
    self->Unk_Add(names, count, 0x37fc8089d7827a28, 7);
    if (count != 1) {
        Unk_7a2550(self->field_a0, names, 0);
        Unk_7a27c0(self->field_a0, count);
        Unk_7a28c0(self->field_a0, count - 1);
    }
    Unk_79eb80(self->field_a0, 0);
}
