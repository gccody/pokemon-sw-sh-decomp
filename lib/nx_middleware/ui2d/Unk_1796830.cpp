// Scope: common
// Writes what an animation's curves give at its frame into the numbers of a
// pane's user data.
#include <types.h>

// One curve: the number it is for, and its keys.
struct Unk_1796830_Curve {
    u8 field_0;
    u8 _1[3];
    u16 field_4;
    u8 _6[2];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1796830_Curve, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1796830_Curve, field_8, 0x8);

struct Unk_1796830_Info {
    u32 field_0;
    u8 field_4;
    u8 _5[3];
    u32 field_8[1];
};
PKMN_OFFSET_ASSERT(Unk_1796830_Info, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1796830_Info, field_8, 0x8);

struct Unk_1796830_Content {
    u8 _0[0x1c];
    u8 field_1c;
    u8 field_1d;
    u8 _1e[2];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1796830_Content, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_1796830_Content, field_1d, 0x1d);
PKMN_OFFSET_ASSERT(Unk_1796830_Content, field_20, 0x20);

struct Unk_1796830_UserData {
    u32 field_0;
    u32 field_4;
    u16 field_8;
    u8 field_a;

    s32* Unk_Ints() { return reinterpret_cast<s32*>(reinterpret_cast<u8*>(this) + field_4); }
    f32* Unk_Floats() { return reinterpret_cast<f32*>(reinterpret_cast<u8*>(this) + field_4); }
};
PKMN_OFFSET_ASSERT(Unk_1796830_UserData, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1796830_UserData, field_a, 0xa);

struct Unk_1796830_Animation {
    u8 _0[0x20];
    f32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1796830_Animation, field_20, 0x20);

f32 Unk_17b9190(void*, u32, f32);

template <class T>
static inline const T* Unk_1796830_At(const void* p, u32 offset) {
    return reinterpret_cast<const T*>(static_cast<const u8*>(p) + offset);
}

// Sets the numbers that the curves of `info` are for, by the numbers' type.
static inline void Unk_1796830_Set(f32 frame, Unk_1796830_UserData* data, const Unk_1796830_Info* info) {
    for (u32 i = 0; i < info->field_4; ++i) {
        const Unk_1796830_Curve* curve = Unk_1796830_At<Unk_1796830_Curve>(info, info->field_8[i]);
        void* keys = const_cast<void*>(Unk_1796830_At<void>(curve, curve->field_8));
        switch (data->field_a) {
        case 1: {
            s32 value = static_cast<s32>(Unk_17b9190(keys, curve->field_4, frame));
            u32 index = curve->field_0;
            data->Unk_Ints()[index] = value;
            break;
        }
        case 2: {
            f32 value = Unk_17b9190(keys, curve->field_4, frame);
            u32 index = curve->field_0;
            data->Unk_Floats()[index] = value;
            break;
        }
        }
    }
}

// 0x7101796830
void Unk_1796830(Unk_1796830_Animation* self, Unk_1796830_UserData* data, const Unk_1796830_Content* content) {
    const u32* offsets = Unk_1796830_At<u32>(
        content, content->field_1d == 4 || content->field_1d == 2 ? content->field_20 : 0x20);
    for (u32 i = 0; i < content->field_1c; ++i)
        Unk_1796830_Set(self->field_20, data, Unk_1796830_At<Unk_1796830_Info>(content, offsets[i]));
}
