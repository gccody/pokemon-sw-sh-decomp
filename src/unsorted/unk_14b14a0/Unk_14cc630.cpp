// Scope: common
// Resets an object's shader variation record and what goes with it, then sets
// its kind and a value. Placeholder names: rename once the classes are known.
#include <new>

#include <types.h>

#include "unsorted/Unk_611bd0.h"

void Unk_682dd0(void* self);  // the record's destructor
extern const u32 Unk_24436e0;

// The record, with the destructor that has a free function's name.
struct Unk_14cc630_Fields {
    Unk_14cc630_Fields() { ::new (static_cast<void*>(this)) Unk_611bd0_Fields(); }
    ~Unk_14cc630_Fields() { Unk_682dd0(this); }
    Unk_14cc630_Fields& operator=(Unk_14cc630_Fields&& other) {
        reinterpret_cast<Unk_611bd0_Fields&>(*this) = reinterpret_cast<Unk_611bd0_Fields&&>(other);
        return *this;
    }

    u64 _0[0x3e];
};
PKMN_SIZE_ASSERT(Unk_14cc630_Fields, 0x1f0);

struct Unk_14cc630_940 {
    u32 field_0 = 0;
    alignas(16) Unk_14cc630_Fields field_10;
    void* field_200 = nullptr;
    u32 field_208 = Unk_24436e0;
    u8 field_20c = 0;
};
PKMN_OFFSET_ASSERT(Unk_14cc630_940, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14cc630_940, field_208, 0x208);
PKMN_SIZE_ASSERT(Unk_14cc630_940, 0x210);

struct Unk_14cc630_58 {
    u8 _0[0x940];
    Unk_14cc630_940 field_940;
};
PKMN_OFFSET_ASSERT(Unk_14cc630_58, field_940, 0x940);

struct Unk_14cc630_Self {
    u8 _0[0x58];
    Unk_14cc630_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14cc630_Self, field_58, 0x58);

// 0x71014cc630
void Unk_14cc630(u64 a0, u8 value) {
    Unk_14cc630_58* object = reinterpret_cast<Unk_14cc630_Self*>(a0)->field_58;
    object->field_940 = Unk_14cc630_940();
    object->field_940.field_0 = 4;
    object->field_940.field_20c = value;
}
