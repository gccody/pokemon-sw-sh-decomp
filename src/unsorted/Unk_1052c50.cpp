// Scope: common
#include <types.h>

struct Unk_105fe70_Self;

// What the functions return in memory: a pointer to an entry's value.
class Unk_1052c50_Return {
public:
    Unk_1052c50_Return(void* ptr) : field_0(ptr) {}
    Unk_1052c50_Return(const Unk_1052c50_Return& other) : field_0(other.field_0) {}

    void* field_0;
};
// 0x710105fe70 (src/unsorted/Unk_105fe70.cpp)
Unk_1052c50_Return Unk_105fe70(Unk_105fe70_Self* self, u8 index);

struct Unk_1052c50_Entry {
    bool field_0;
    alignas(8) u8 field_8[0x30];
};
PKMN_OFFSET_ASSERT(Unk_1052c50_Entry, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_1052c50_Entry, 0x38);

struct Unk_1052c50_Self {
    Unk_1052c50_Entry& At(u8 index) { return field_138[index]; }

    u8 _0[0x128];
    Unk_105fe70_Self* field_128;
    u8 _130[0x8];
    Unk_1052c50_Entry field_138[8];
};
PKMN_OFFSET_ASSERT(Unk_1052c50_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1052c50_Self, field_138, 0x138);

// The value of an entry that's set, else the one Unk_105fe70 finds.
// 0x7101052c50
Unk_1052c50_Return Unk_1052c50(void* a0, u8 index) {
    Unk_1052c50_Self* self = static_cast<Unk_1052c50_Self*>(a0);
    if (index < 8 && self->At(index).field_0)
        return self->At(index).field_8;
    if (self->field_128 != nullptr)
        return Unk_105fe70(self->field_128, index);
    return nullptr;
}
