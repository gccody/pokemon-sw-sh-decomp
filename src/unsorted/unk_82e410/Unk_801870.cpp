// Scope: common
// The five 16-bit counters at 0x2 of src/unsorted/unk_82e410/Unk_801780.cpp's
// object, by index: read, counted up to 9999 and cleared. Placeholder names:
// rename once the class is known.
#include <types.h>

struct Unk_8018a0_Counters {
    u8 field_0;
    u16 field_2[5];
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_8018a0_Counters, field_2, 0x2);
PKMN_SIZE_ASSERT(Unk_8018a0_Counters, 0xe);

static inline u16* Unk_At(Unk_8018a0_Counters* self, u32 index) {
    if (index < 5)
        return &self->field_2[index];
    return nullptr;
}

// 0x71008018a0
u16 Unk_8018a0(void* self, u32 index) {
    if (index < 5)
        return static_cast<Unk_8018a0_Counters*>(self)->field_2[index];
    return 0;
}

// 0x71008018c0
void Unk_8018c0(void* self, u32 index) {
    u16* count = Unk_At(static_cast<Unk_8018a0_Counters*>(self), index);
    if (count != nullptr && *count < 9999)
        ++*count;
}

// 0x71008018f0
void Unk_8018f0(void* self, u32 index) {
    if (index > 4)
        return;
    static_cast<Unk_8018a0_Counters*>(self)->field_2[index] = 0;
}
