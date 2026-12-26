// Scope: common
// Finds the first unused entry of a table (a flatbuffer) whose condition holds,
// or -1. Placeholder names.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_7fe340;
u8 Unk_7cb490(u8);
u64 Unk_7ff460(void* self, u8 side);
void* Unk_7fe340_getField2a8(const Unk_7fe340* self);
bool Unk_7fee90(void* a0, void* a1, u8 a2);
bool Unk_7fef80(void* a0, void* a1);

struct Unk_7feb80_Entry : flatbuffers::Table {
    u8 field_4() const { return GetField<u8>(4, 0); }
    u32 field_6() const { return GetField<u32>(6, 0); }
    u32 field_8() const { return GetField<u32>(8, 0); }
};

struct Unk_7feb80_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_7feb80_Entry>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_7feb80_Entry>>*>(4);
    }
};

struct Unk_7feb80_Self {
    u64 field_0;
    const Unk_7feb80_Table* field_8;
    u8 field_10[0x10];
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_7feb80_Self, field_20, 0x20);

namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, int);
}
}  // namespace diag
}  // namespace nn

static inline bool Unk_7feb80_Test(Unk_7feb80_Self* self,
                                   const Unk_7feb80_Entry* entry,
                                   u32 kind,
                                   u8 pokeId,
                                   u32 a3,
                                   u8 a4) {
    if (entry->field_4() != kind)
        return false;
    switch (kind) {
        case 0:
        case 7:
        case 13:
            return entry->field_6() ==
                   Unk_7ff460(
                       Unk_7fe340_getField2a8(static_cast<const Unk_7fe340*>(self->field_20)), 0);
        case 1:
            return Unk_7fee90(self, const_cast<Unk_7feb80_Entry*>(entry), pokeId);
        case 2:
        case 3:
        case 4:
        case 8:
        case 9:
        case 10:
            return entry->field_6() == Unk_7cb490(pokeId);
        case 5:
            return Unk_7fef80(self, const_cast<Unk_7feb80_Entry*>(entry));
        case 6: {
            u32 x = entry->field_6();
            u32 y = entry->field_8();
            return x == pokeId && y == a3;
        }
        case 11:
            return entry->field_6() == Unk_7cb490(pokeId) && u8(entry->field_8()) == a4;
        case 12:
            return true;
        case 14:
            return entry->field_6() == pokeId;
    }
    return false;
}

// 0x71007feb80
s32 Unk_7feb80(Unk_7feb80_Self* self, u32 kind, u8 pokeId, u32 a3, u32 a4) {
    if (self->field_8 == nullptr)
        return -1;
    if (self->field_8->field_4()->size() > 10)
        nn::diag::detail::AbortImpl("", "", "", 0);
    for (u8 i = 0; i < self->field_8->field_4()->size(); ++i) {
        if (self->field_10[i] != 0)
            continue;
        if (Unk_7feb80_Test(self, self->field_8->field_4()->Get(i), kind, pokeId, a3, a4))
            return i;
    }
    return -1;
}
