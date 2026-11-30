// Scope: common
//
// The battle spot's state Unk_23ce230 (src/contents/btl_spot/source/state/
// Unk_b21dc0.h): its destructor, and helpers that write its entry of a saved
// block. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b21dc0.h"

// 0x7100b22430, 0x7100b22510 (D0), thunks 0x7100b22520/0x7100b22530 (+0x48)
// and 0x7100b22540/0x7100b22550 (+0x50)
Unk_23ce230::~Unk_23ce230() {}

// 0x7100b1f0c0
void Unk_23ce230::vf9() {}

// The blocks of the scrambled block store (src/unsorted/Unk_1386be0.cpp), as
// they're read and written: 0x33d0 bytes.
struct Unk_1388b10_T;
struct Unk_1386be0_T;

// 0x7101386b00: reads the first block.
void Unk_1386b00(Unk_1388b10_T* data);
// 0x7101386b80: writes it.
bool Unk_1386b80(Unk_1386be0_T* data);
// 0x7101386d20: reads the second block.
void Unk_1386d20(Unk_1388b10_T* data);
// 0x7101386da0: writes it.
bool Unk_1386da0(Unk_1386be0_T* data);

// Those blocks: values, bytes and an entry, then more bytes and values, all
// cleared but +0x4 and two values of 1.
struct Unk_b22330_Data {
    u32 field_0 = 0;
    u32 field_4;
    u64 field_8 = 0;
    u64 field_10 = 0;
    u64 field_18 = 0;
    u64 field_20 = 0;
    u64 field_28 = 0;
    u32 field_30 = 1;
    u32 field_34 = 1;
    u8 field_38[0x820] = {};
    Unk_1386a80_Entry field_858 = {};
    u8 _2b60[0x40];
    u8 field_2ba0[0x814] = {};
    u32 field_33b4 = 0;
    u8 field_33b8 = 0;
    u64 field_33c0 = 0;
    u64 field_33c8 = 0;
};
static_assert(sizeof(Unk_b22330_Data) == 0x33d0, "Unk_b22330_Data");
PKMN_OFFSET_ASSERT(Unk_b22330_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b22330_Data, field_858, 0x858);
PKMN_OFFSET_ASSERT(Unk_b22330_Data, field_2ba0, 0x2ba0);
PKMN_OFFSET_ASSERT(Unk_b22330_Data, field_33b4, 0x33b4);
PKMN_OFFSET_ASSERT(Unk_b22330_Data, field_33c0, 0x33c0);

// What the game's owner keeps at +0x228, and its setter of a bit of +0x56c
// (0x7101354690).
class Unk_24ba4e0_228 : public Unk_239a418 {};
void Unk_1354690(Unk_24ba4e0_228* self, u32 bit, bool set);

struct Unk_24ba4e0_Type {
    u8 _0[0x228];
    Unk_239a418_Ref<Unk_24ba4e0_228> field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_228, 0x228);

extern Unk_24ba4e0_Type* Unk_24ba4e0;

// 0x7100b22200
bool Unk_b22200(Unk_23ce230* self, u32 value) {
    Unk_239a418_Ref<Unk_24ba4e0_228> owner = Unk_24ba4e0->field_228;
    if (owner.m_ptr == nullptr)
        return false;
    Unk_b22330_Data data;
    if (self->field_a0) {
        Unk_1386b00(reinterpret_cast<Unk_1388b10_T*>(&data));
        data.field_33b4 = value;
        data.field_33b8 = 0;
        Unk_1386b80(reinterpret_cast<Unk_1386be0_T*>(&data));
    } else {
        Unk_1386d20(reinterpret_cast<Unk_1388b10_T*>(&data));
        data.field_33b4 = value;
        data.field_33b8 = 0;
        Unk_1386da0(reinterpret_cast<Unk_1386be0_T*>(&data));
    }
    Unk_1354690(owner.m_ptr, value, false);
    return true;
}

// The object the state's app keeps, found through the state's handle (+0x68),
// and which of the blocks it uses (1 or 2, 0 for none).
struct Unk_abb7d0;
Unk_abb7d0* Unk_af7320(Unk_23f43c8* state);
u32 Unk_abb7d0_getField190c(const Unk_abb7d0* self);

// What gives the 0x2300 bytes of an entry (0x71008e0040 copies them out).
struct Unk_8e0040;
void Unk_8e0040_get(const Unk_8e0040* self, void* out);

// 0x7100b22330
void Unk_b22330(Unk_23ce230* self, Unk_8e0040* const& source, u32 value_4, u32 value_0) {
    Unk_abb7d0* object = Unk_af7320(self);
    if (object == nullptr)
        return;
    u32 kind = Unk_abb7d0_getField190c(object);
    if (kind == 0 || source == nullptr)
        return;
    Unk_b22330_Data data;
    if (kind == 1)
        Unk_1386b00(reinterpret_cast<Unk_1388b10_T*>(&data));
    else
        Unk_1386d20(reinterpret_cast<Unk_1388b10_T*>(&data));
    data.field_858.field_4 = value_4;
    data.field_858.field_0 = value_0;
    Unk_8e0040_get(source, data.field_858.field_8);
    if (kind == 1)
        Unk_1386b80(reinterpret_cast<Unk_1386be0_T*>(&data));
    else
        Unk_1386da0(reinterpret_cast<Unk_1386be0_T*>(&data));
}
