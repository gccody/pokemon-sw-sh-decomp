// Scope: common
#include <types.h>

// The step for each index, and how a code changes the index.
extern const s16 Unk_1b1fec0[89];
extern const s16 Unk_1b1fea0[16];

static inline s32 Unk_3dee80_Clamp(s32 value) {
    return static_cast<s16>(value) == value ? value : value < -0x8000 ? -0x8000 : 0x7fff;
}

static inline s32 Unk_3dee80_Difference(u32 code, s32 index) {
    s32 difference = Unk_1b1fec0[index] * static_cast<s32>((code & 7) * 2 + 1) / 8;
    if (code & 8) {
        difference = -difference;
    }
    return difference;
}

static inline s32 Unk_3dee80_NextIndex(u32 code, s32 index) {
    index += Unk_1b1fea0[code];
    index = index < 88 ? index : 88;
    return index < 0 ? 0 : index;
}

// Decodes blocks of 64 samples: a sample and an index, then a code of four bits for each of the
// others. A sample is written for every `channels` places.
// 0x71003dee80
u32 Unk_3dee80(const u8* blocks, s16* samples, u32 count, u32 stride, u32 channels) {
    while (count--) {
        s32 value = *reinterpret_cast<const s16*>(blocks);
        s32 index = blocks[2];
        *samples = value;
        samples += channels;
        const u8* codes = blocks + 4;
        for (u32 i = 0; i < 31; i++) {
            u32 both = *codes++;
            value += Unk_3dee80_Difference(both & 0xf, index);
            value = Unk_3dee80_Clamp(value);
            index = Unk_3dee80_NextIndex(both & 0xf, index);
            *samples = value;
            samples += channels;
            value += Unk_3dee80_Difference(both >> 4, index);
            value = Unk_3dee80_Clamp(value);
            index = Unk_3dee80_NextIndex(both >> 4, index);
            *samples = value;
            samples += channels;
        }
        value += Unk_3dee80_Difference(*codes & 0xf, index);
        value = Unk_3dee80_Clamp(value);
        *samples = value;
        samples += channels;
        blocks += stride;
    }
    return 1;
}
