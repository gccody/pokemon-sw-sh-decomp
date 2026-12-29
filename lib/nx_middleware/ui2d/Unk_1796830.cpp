// Scope: common
// Writes what an animation's curves give at its frame into a material, and into the numbers of a
// pane's user data. Placeholder names.
#include <types.h>

#include "nx_middleware/ui2d/Unk_17a5e40.h"

struct Unk_17b9320_T;

// One curve: the number it is for, and its keys.
struct Unk_1796830_Curve {
    u8 field_0;
    u8 field_1;
    u8 field_2;  // 3: its value is that of the section the frame is in
    u8 _3;
    u16 field_4;
    u8 _6[2];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1796830_Curve, field_2, 0x2);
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

// The parts of a material that a curve can be for
struct Unk_1796130_Texture {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6() const;
};

struct Unk_1796130_Animation {
    u8 _0[0x20];
    f32 field_20;
    Unk_1796130_Texture** field_28;
};
PKMN_OFFSET_ASSERT(Unk_1796130_Animation, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1796130_Animation, field_28, 0x28);

struct Unk_1796130_Map {
    u8 _0[8];
    Unk_1796130_Texture* field_8;
};
PKMN_SIZE_ASSERT(Unk_1796130_Map, 0x10);

struct Unk_1796130_Kind2 {
    f32 field_0[5];
};
PKMN_SIZE_ASSERT(Unk_1796130_Kind2, 0x14);

struct Unk_1796130_Kind9 {
    u32 field_0;
    f32 field_4;

    u8 Unk_Function() const { return field_0; }
    void Unk_Set(u8 function, f32 value) {
        field_0 = function;
        field_4 = value;
    }
};
PKMN_SIZE_ASSERT(Unk_1796130_Kind9, 0x8);

struct Unk_1796130_Capture {
    f32 field_0[8];
};
PKMN_SIZE_ASSERT(Unk_1796130_Capture, 0x20);

struct Unk_1796130_Color {
    f32 field_0[4];
};
PKMN_SIZE_ASSERT(Unk_1796130_Color, 0x10);

struct Unk_1796130_Colors {
    u8 _0[8];
    Unk_1796130_Color* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1796130_Colors, field_8, 0x8);

// A key of a curve that keeps its value until the next key
struct Unk_1796130_Key {
    f32 field_0;
    u16 field_4;
};
PKMN_SIZE_ASSERT(Unk_1796130_Key, 0x8);

f32 Unk_17b9190(void*, u32, f32);
f32 Unk_17b9320(Unk_17b9320_T*, f32, f32);
u32 Unk_1797390(const Unk_17a5e40_Material* material, int kind);
void Unk_1797780(void* material, s32 kind, s32 value);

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

static inline f32 Unk_1796130_Clamp(f32 x, f32 high) {
    x = x < 0.0f ? 0.0f : x;
    return x > high ? high : x;
}

inline void Unk_1796130_SetMap(Unk_17a5e40_Material* material, u32 index, Unk_1796130_Texture* texture) {
    Unk_At<Unk_1796130_Map>(material->field_18, 0)[index].field_8 = texture;
}
inline Unk_1796130_Kind2* Unk_1796130_Kind2Of(Unk_17a5e40_Material* material, u32 index) {
    return Unk_At<Unk_1796130_Kind2>(material->field_18, material->Unk_Offset2()) + index;
}
inline f32 Unk_1796130_GetKind2(Unk_17a5e40_Material* material, u32 index, u32 part) {
    return Unk_1796130_Kind2Of(material, index)->field_0[part];
}
inline void Unk_1796130_SetKind2(Unk_17a5e40_Material* material, u32 index, u32 part, f32 value) {
    Unk_1796130_Kind2Of(material, index)->field_0[part] = value;
}
inline Unk_1796130_Capture* Unk_1796130_CaptureOf(Unk_17a5e40_Material* material, u32 index) {
    return Unk_At<Unk_1796130_Capture>(material->field_18, material->Unk_OffsetCaptures()) + index;
}
inline void Unk_1796130_SetCapture(Unk_17a5e40_Material* material, u32 index, u32 part, f32 value) {
    Unk_1796130_CaptureOf(material, index)->field_0[part] = value;
}
inline Unk_1796130_Kind9* Unk_1796130_Kind9Of(Unk_17a5e40_Material* material) {
    return Unk_At<Unk_1796130_Kind9>(material->field_18, material->Unk_Offset9());
}
inline void Unk_1796130_SetKindf(Unk_17a5e40_Material* material, u32 part, u8 value) {
    Unk_At<u8>(material->field_18, material->Unk_Offsetf())[part] = value;
}

static inline void Unk_1796130_SetColor(Unk_17a5e40_Material* material, s32 at, f32 value) {
    const u32 row = at / 4;
    if (row > 1)
        return;
    Unk_1796130_Colors* colors = reinterpret_cast<Unk_1796130_Colors*>(material);
    switch (at & 3) {
    case 0:
        colors->field_8[row].field_0[0] = value;
        break;
    case 1:
        colors->field_8[row].field_0[1] = value;
        break;
    case 2:
        colors->field_8[row].field_0[2] = value;
        break;
    case 3:
        colors->field_8[row].field_0[3] = value;
        break;
    }
}

static inline void* Unk_1796130_Keys(const Unk_1796830_Curve* curve) {
    return const_cast<void*>(Unk_1796830_At<void>(curve, curve->field_8));
}
static inline f32 Unk_1796130_Value(const Unk_1796830_Curve* curve, f32 frame) {
    return Unk_17b9190(Unk_1796130_Keys(curve), curve->field_4, frame);
}

static inline u16 Unk_1796130_Step(f32 frame, const Unk_1796130_Key* keys, u32 count) {
    if (count == 1 || frame <= keys[0].field_0)
        return keys[0].field_4;
    if (keys[count - 1].field_0 <= frame)
        return keys[count - 1].field_4;
    int low = 0;
    int high = count - 1;
    while (low != high && low != high - 1) {
        int middle = (low + high) / 2;
        if (frame < keys[middle].field_0)
            high = middle;
        else
            low = middle;
    }
    const f32 rest = frame - keys[high].field_0;
    if (-0.001f < rest && rest < 0.001f)
        return keys[high].field_4;
    return keys[low].field_4;
}

// One function for each kind of info; `offsets` says where the info's curves are.
static inline void Unk_1796130_Textures(f32 frame, Unk_17a5e40_Material* material, const Unk_1796830_Info* info,
                                        const u32* offsets, Unk_1796130_Texture** textures) {
    for (u32 i = 0; i < info->field_4; ++i) {
        const Unk_1796830_Curve* curve = Unk_1796830_At<Unk_1796830_Curve>(info, offsets[i]);
        const u16 index = Unk_1796130_Step(frame, static_cast<const Unk_1796130_Key*>(Unk_1796130_Keys(curve)), curve->field_4);
        if (textures[index]->vf6())
            Unk_1796130_SetMap(material, curve->field_0, textures[index]);
    }
}

static inline void Unk_1796130_Kinds2(f32 frame, Unk_17a5e40_Material* material, const Unk_1796830_Info* info,
                                      const u32* offsets) {
    for (u32 i = 0; i < info->field_4; ++i) {
        const Unk_1796830_Curve* curve = Unk_1796830_At<Unk_1796830_Curve>(info, offsets[i]);
        const u8 type = curve->field_2;
        void* keys = Unk_1796130_Keys(curve);
        f32 value;
        if (type == 3)
            value = Unk_17b9320(static_cast<Unk_17b9320_T*>(keys), frame, Unk_1796130_GetKind2(material, curve->field_0, curve->field_1));
        else
            value = Unk_17b9190(keys, curve->field_4, frame);
        Unk_1796130_SetKind2(material, curve->field_0, curve->field_1, value);
    }
}

static inline void Unk_1796130_MaterialColors(f32 frame, Unk_17a5e40_Material* material, const Unk_1796830_Info* info,
                                              const u32* offsets) {
    for (u32 i = 0; i < info->field_4; ++i) {
        const Unk_1796830_Curve* curve = Unk_1796830_At<Unk_1796830_Curve>(info, offsets[i]);
        const u8 type = curve->field_2;
        void* keys = Unk_1796130_Keys(curve);
        f32 value;
        if (type == 3)
            value = Unk_17b9320(static_cast<Unk_17b9320_T*>(keys), frame, static_cast<s32>(Unk_1797390(material, curve->field_1)));
        else
            value = Unk_17b9190(keys, curve->field_4, frame);
        if (curve->field_1 <= 0x1c)
            Unk_1797780(material, curve->field_1, static_cast<s32>(Unk_1796130_Clamp(value + 0.5f, 255.0f)));
        else
            Unk_1796130_SetColor(material, curve->field_1 - 0x1c, value);
    }
}

static inline void Unk_1796130_Kindsc(f32 frame, Unk_17a5e40_Material* material, const Unk_1796830_Info* info,
                                      const u32* offsets) {
    for (u32 i = 0; i < info->field_4; ++i) {
        const Unk_1796830_Curve* curve = Unk_1796830_At<Unk_1796830_Curve>(info, offsets[i]);
        const u32 part = curve->field_1;
        const f32 value = Unk_1796130_Value(curve, frame);
        Unk_At<f32>(material->field_18, material->Unk_Offsetc())[part] = value;
    }
}

static inline void Unk_1796130_Captures(f32 frame, Unk_17a5e40_Material* material, const Unk_1796830_Info* info,
                                        const u32* offsets) {
    for (u32 i = 0; i < info->field_4; ++i) {
        const Unk_1796830_Curve* curve = Unk_1796830_At<Unk_1796830_Curve>(info, offsets[i]);
        const f32 value = Unk_1796130_Value(curve, frame);
        Unk_1796130_SetCapture(material, curve->field_0, curve->field_1, value);
    }
}

static inline void Unk_1796130_Kinds9(f32 frame, Unk_17a5e40_Material* material, const Unk_1796830_Info* info,
                                      const u32* offsets) {
    for (u32 i = 0; i < info->field_4; ++i) {
        const Unk_1796830_Curve* curve = Unk_1796830_At<Unk_1796830_Curve>(info, offsets[i]);
        const f32 value = Unk_1796130_Clamp(Unk_1796130_Value(curve, frame), 1.0f);
        Unk_1796130_Kind9* entry = Unk_1796130_Kind9Of(material);
        entry->Unk_Set(entry->Unk_Function(), value);
    }
}

static inline void Unk_1796130_Kindsf(f32 frame, Unk_17a5e40_Material* material, const Unk_1796830_Info* info,
                                      const u32* offsets) {
    for (u32 i = 0; i < info->field_4; ++i) {
        const Unk_1796830_Curve* curve = Unk_1796830_At<Unk_1796830_Curve>(info, offsets[i]);
        const f32 value = Unk_1796130_Value(curve, frame);
        const u8 byte = static_cast<s32>(Unk_1796130_Clamp(value + 0.5f, 255.0f));
        Unk_1796130_SetKindf(material, curve->field_1, byte);
    }
}

// 0x7101796130
void Unk_1796130(Unk_1796130_Animation* self, Unk_17a5e40_Material* material, const Unk_1796830_Content* content) {
    const u32* infos = Unk_1796830_At<u32>(
        content, content->field_1d == 4 || content->field_1d == 2 ? content->field_20 : 0x20);
    for (u32 i = 0; i < content->field_1c; ++i) {
        const Unk_1796830_Info* info = Unk_1796830_At<Unk_1796830_Info>(content, infos[i]);
        const u32* offsets = info->field_8;
        switch (info->field_0) {
        case 0x50544c46:  // "FLTP"
            Unk_1796130_Textures(self->field_20, material, info, offsets, self->field_28);
            break;
        case 0x53544c46:  // "FLTS"
            Unk_1796130_Kinds2(self->field_20, material, info, offsets);
            break;
        case 0x434d4c46:  // "FLMC"
            Unk_1796130_MaterialColors(self->field_20, material, info, offsets);
            break;
        case 0x4d494c46:  // "FLIM"
            Unk_1796130_Kindsc(self->field_20, material, info, offsets);
            break;
        case 0x41475646:  // "FVGA"
            Unk_1796130_Captures(self->field_20, material, info, offsets);
            break;
        case 0x43414c46:  // "FLAC"
            Unk_1796130_Kinds9(self->field_20, material, info, offsets);
            break;
        case 0x53464c46:  // "FLFS"
            Unk_1796130_Kindsf(self->field_20, material, info, offsets);
            break;
        }
    }
}
