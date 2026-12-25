// Scope: common
#include <types.h>

// A resource read in place: its first member, then the offset of a table, and
// in the table (after its first member) the offsets of what it holds, from the
// table's own offset.
struct Unk_17ac650_Resource {
    u32 field_0;
    u32 field_4;
};

struct Unk_17ac650_Block {
    u8 _0[0xc];
    Unk_17ac650_Resource field_c;
};
PKMN_OFFSET_ASSERT(Unk_17ac650_Block, field_c, 0xc);

// The table's first entry: its kind and the indices of others.
struct Unk_17ac650_Item {
    s32 field_0;
    s8 field_4[0x9];
};
PKMN_OFFSET_ASSERT(Unk_17ac650_Item, field_4, 0x4);

struct Unk_17acea0_Value {
    u32 field_0;
    u8 field_4;
    f32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17acea0_Value, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17acea0_Value, field_8, 0x8);

struct Unk_17ac650_Value {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17ac650_Value, field_8, 0x8);

struct Unk_17ac650_Self {
    // The table's entry at `index`.
    template <class T>
    const T* Unk_At(s64 index) const {
        const Unk_17ac650_Resource* resource = &field_a8->field_c;
        const u8* base = reinterpret_cast<const u8*>(resource);
        u64 offset = resource->field_4;
        const u32* entry =
            reinterpret_cast<const u32*>(base + (offset + sizeof(u32) + index * sizeof(u32)));
        return reinterpret_cast<const T*>(base + (*entry + resource->field_4));
    }

    u8 _0[0x60];
    union {
        u32 field_60;
        struct {
            u8 field_60_0;
            u8 _61;
            u8 field_62;
        };
    };
    u8 _64[0x44];
    const Unk_17ac650_Block* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_17ac650_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_17ac650_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_17ac650_Self, field_a8, 0xa8);

// 0x71017aac70
const void* Unk_17aac70(void* a0, u32 kind) {
    const Unk_17ac650_Self* self = static_cast<const Unk_17ac650_Self*>(a0);
    if (self->field_60 != 0) {
        const Unk_17ac650_Item* item = self->Unk_At<Unk_17ac650_Item>(0);
        if (item->field_0 == 0x14) {
            s32 k = kind;
            s32 index = item->field_4[k > 0xf ? k - 9 : k];
            if (index >= 0) {
                return self->Unk_At<void>(index);
            }
        }
    }
    return nullptr;
}

// 0x71017ac650
u64 Unk_17ac650(void* a0) {
    const Unk_17ac650_Self* self = static_cast<const Unk_17ac650_Self*>(a0);
    if (!(self->field_62 & 2)) {
        return 0;
    }
    return self->Unk_At<Unk_17ac650_Value>(self->Unk_At<Unk_17ac650_Item>(0)->field_4[8])->field_8;
}

// 0x71017acea0
bool Unk_17acea0(const Unk_17ac650_Self* self) {
    if (self->field_60_0 & 4) {
        const Unk_17ac650_Item* item = self->Unk_At<Unk_17ac650_Item>(0);
        if (item->field_0 == 0x14 && item->field_4[2] >= 0) {
            if (self->Unk_At<Unk_17acea0_Value>(item->field_4[2])->field_4 & 2) {
                return true;
            }
        }
    }
    return false;
}

// 0x71017acf00
bool Unk_17acf00(const Unk_17ac650_Self* self) {
    if (self->field_60_0 & 4) {
        const Unk_17ac650_Item* item = self->Unk_At<Unk_17ac650_Item>(0);
        if (item->field_0 == 0x14 && item->field_4[2] >= 0) {
            if (self->Unk_At<Unk_17acea0_Value>(item->field_4[2])->field_4 & 1) {
                return true;
            }
        }
    }
    return false;
}

// 0x71017acf60
bool Unk_17acf60(const Unk_17ac650_Self* self) {
    if (self->field_60_0 & 4) {
        const Unk_17ac650_Item* item = self->Unk_At<Unk_17ac650_Item>(0);
        if (item->field_0 == 0x14 && item->field_4[2] >= 0) {
            if (self->Unk_At<Unk_17acea0_Value>(item->field_4[2])->field_4 & 4) {
                return true;
            }
        }
    }
    return false;
}

// 0x71017acfc0
f32 Unk_17acfc0(const Unk_17ac650_Self* self) {
    if (self->field_60_0 & 4) {
        const Unk_17ac650_Item* item = self->Unk_At<Unk_17ac650_Item>(0);
        if (item->field_0 == 0x14 && item->field_4[2] >= 0) {
            return self->Unk_At<Unk_17acea0_Value>(item->field_4[2])->field_8;
        }
    }
    return 0.0f;
}
