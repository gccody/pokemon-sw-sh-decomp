// Scope: common
// The value of an animation curve at a frame, by the section the frame is in.
// Written from the executable. Placeholder names.
#include <types.h>

struct Unk_17b9320_Entry {
    u8 _0[0x10];
    f32 field_10;
    f32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_17b9320_Entry, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17b9320_Entry, field_14, 0x14);

struct Unk_17b9320_T {
    u16 field_0;
    u16 field_2;
    u32 field_4[1];
};
PKMN_OFFSET_ASSERT(Unk_17b9320_T, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_17b9320_T, field_4, 0x4);

f32 Unk_17b93d0(Unk_17b9320_Entry*, f32, f32, f32);
template <typename T> static inline const T& Unk_Max(const T& a, const T& b) { return a > b ? a : b; }

template <typename T> static inline const T& Unk_Min(const T& a, const T& b) { return b < a ? b : a; }

// 0x71017b9320
f32 Unk_17b9320(Unk_17b9320_T* self, f32 frame, f32 value) {
    for (u32 i = 0; i < self->field_0; ++i) {
        Unk_17b9320_Entry* entry = reinterpret_cast<Unk_17b9320_Entry*>(reinterpret_cast<u8*>(self) + self->field_4[i]);
        f32 start = entry->field_10;
        f32 end = start + entry->field_14;
        if ((start <= frame) & (frame <= end)) {
            f32 time = frame - start;
            f32 rate = Unk_Min(Unk_Max(time / entry->field_14, 0.0f), 1.0f);
            return Unk_17b93d0(entry, Unk_Min(Unk_Max(time, 0.0f), entry->field_14), entry->field_14, rate);
        }
    }
    return value;
}

