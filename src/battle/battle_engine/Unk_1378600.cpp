// Scope: common
// Unk_2432ae0 (src/battle/battle_engine/Unk_1379600.h): its constructor,
// destructors, vf7 and vf8, and a copy of its block. The destructor is its key
// function: its vtables and thunks are emitted here.
#include "battle/battle_engine/Unk_1378600.h"

#include <cstring>

#include "battle/battle_engine/Unk_137af00.h"

// A xoroshiro128+ generator.
class Unk_1378600_Random {
public:
    u64 Unk_Next() {
        u64 s0 = field_0;
        u64 s1 = field_8;
        u64 result = s0 + s1;
        s1 ^= s0;
        field_0 = ((s0 << 24) | (s0 >> 40)) ^ s1 ^ (s1 << 16);
        field_8 = (s1 << 37) | (s1 >> 27);
        return result;
    }

    u64 field_0;
    u64 field_8;
};

// The global that holds the generator (as in src/unsorted/Unk_136af10.cpp).
struct Unk_24ba5a8_Type {
    u8 _0[0x98];
    Unk_1378600_Random* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_98, 0x98);

extern Unk_24ba5a8_Type* Unk_24ba5a8;

// 0x710137a410: the store's read of a block passed by reference (as
// Unk_13471e0_Store::Unk_1346030 reads one through a pointer).
Unk_1346860_Result Unk_137a410(Unk_13471e0_Store* self,
                               const u32& key,
                               Unk_1378ed0_R& data,
                               const u64& size);

// What 0x710135e220 returns: whether the value was there, and the value.
struct Unk_1378600_Bool {
    u8 field_0;
    u8 field_1;
};

// 0x710135e220: reads a bool by key.
Unk_1378600_Bool Unk_135e220(Unk_13471e0_Store* self, const u32& key);

// 0x7101378820
// NON_MATCHING: the original's memset isn't a tail call (bl, then ret), as if
// MemCpyOpt made it (from merged stores or a cleared temporary's copy); this
// one is. No natural source found that clears the block so (its records'
// initialisers give -1 in field_18).
Unk_2432ae0::Unk_2432ae0() {
    std::memset(&field_60, 0, sizeof(field_60));
}

// 0x7101378970: copies another's block.
void Unk_1378970(Unk_2432ae0* self, const Unk_2432ae0* other) {
    std::memcpy(&self->field_60, &other->field_60, sizeof(self->field_60));
}

// 0x7101378980, 0x7101378a70 (D0), thunks 0x71013789d0/0x7101378ac0 (+0x48)
// and 0x7101378a20/0x7101378b10 (+0x50)
Unk_2432ae0::~Unk_2432ae0() {}

// 0x7101378b60
void Unk_2432ae0::vf7() {
    std::memset(&field_60, 0, sizeof(field_60));
    u32 seed = Unk_24ba5a8->field_98->Unk_Next();
    field_60.field_4b98 = seed;
    vf9();
}

// 0x7101378be0
void Unk_2432ae0::vf8() {
    Unk_1378600_T& data = Unk_1378600_Data(this);
    std::memset(&field_60, 0, sizeof(field_60));
    Unk_13471e0_Store* store = Unk_1378600_Store();
    {
        u64 size = sizeof(field_60.field_0);
        if (!Unk_137a410(store, Unk_1f3452c, reinterpret_cast<Unk_1378ed0_R&>(field_60.field_0),
                         size)
                 .field_0 &&
            store->field_58 != nullptr)
            store->field_58->vf10(&Unk_1f3452c);
    }
    {
        Unk_2432ba8_Value<u16> value = Unk_1346e90(store, Unk_1f34530);
        if (!value.field_0 && store->field_58 != nullptr)
            store->field_58->vf10(&Unk_1f34530);
        data.field_4b00 = value.field_value;
    }
    {
        Unk_2432ba8_Value<u8> value = Unk_134d370(store, Unk_1f34534);
        if (!value.field_0 && store->field_58 != nullptr)
            store->field_58->vf10(&Unk_1f34534);
        data.field_4b02 = value.field_value;
    }
    {
        Unk_2432ba8_Value<u8> value = Unk_134d370(store, Unk_1f34538);
        if (!value.field_0 && store->field_58 != nullptr)
            store->field_58->vf10(&Unk_1f34538);
        data.field_4b03 = value.field_value;
    }
    {
        Unk_137a630_T* records = reinterpret_cast<Unk_137a630_T*>(&data.field_4b08);
        u64 size = sizeof(data.field_4b08);
        if (!store->Unk_1346030(Unk_1f3453c, records, size).field_0 && store->field_58 != nullptr)
            store->field_58->vf10(&Unk_1f3453c);
    }
    {
        Unk_1378600_Bool value = Unk_135e220(store, Unk_1f34540);
        if (!value.field_0 && store->field_58 != nullptr)
            store->field_58->vf10(&Unk_1f34540);
        data.field_4ba8 = value.field_1 != 0;
    }
}
