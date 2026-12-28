// Scope: common
// NintendoWare's 2D user interface: what a material puts in its constant buffers: its colours, the
// stages of its combiner, the matrices, and the values that the pane's extra data has for its
// shader. Placeholder names.
#include <arm_neon.h>
#include <stddef.h>
#include <types.h>

#include "nx_middleware/ui2d/Unk_17a5e40.h"

extern "C" int strcmp(const char*, const char*);
extern "C" void* memset(void*, int, size_t);

struct Unk_17a8790_Float4 {
    f32 v[4];
};
PKMN_SIZE_ASSERT(Unk_17a8790_Float4, 0x10);

struct Unk_17a8790_Color {
    u8 r, g, b, a;
};
PKMN_SIZE_ASSERT(Unk_17a8790_Color, 0x4);

struct Unk_17a8790_Stage {
    s32 v[4];
};
PKMN_SIZE_ASSERT(Unk_17a8790_Stage, 0x10);

struct Unk_17a8790_Matrix {
    float32x4_t v[3];
};
PKMN_SIZE_ASSERT(Unk_17a8790_Matrix, 0x30);

// The constant buffer of the combiner's own shader
struct Unk_17a8790_Constants {
    u32 field_0;
    u32 field_4;
    u8 _8[8];
    Unk_17a8790_Float4 field_10[2];
    Unk_17a8790_Float4 field_30[5];
    Unk_17a8790_Stage field_80[1];  // as many as field_0
};
PKMN_OFFSET_ASSERT(Unk_17a8790_Constants, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a8790_Constants, field_80, 0x80);

// The constant buffer of a shader from outside
struct Unk_17a8d80_Constants {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u8 _c[4];
    Unk_17a8790_Float4 field_10[2];
    Unk_17a8790_Float4 field_30[5];
    Unk_17a8790_Matrix field_80;
    Unk_17a8790_Matrix field_b0;
    Unk_17a8790_Matrix field_e0;
    f32 field_110[4];
    f32 field_120[4];
    Unk_17a8790_Float4 field_130[4];
    Unk_17a8790_Float4 field_170[4];
    Unk_17a8790_Float4 field_1b0[4];
    Unk_17a8790_Float4 field_1f0[3];
};
PKMN_OFFSET_ASSERT(Unk_17a8d80_Constants, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_17a8d80_Constants, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_17a8d80_Constants, field_1f0, 0x1f0);
PKMN_SIZE_ASSERT(Unk_17a8d80_Constants, 0x220);

struct Unk_17a8790_Buffer {
    u8 _0[0x38];
    u8* field_38;
};
PKMN_OFFSET_ASSERT(Unk_17a8790_Buffer, field_38, 0x38);

struct Unk_17a8790_Info {
    u8 _0[0x50];
    Unk_17a8790_Matrix field_50;
    Unk_17a8790_Matrix field_80;
    u8 _b0[0x18];
    Unk_17a8790_Buffer* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_17a8790_Info, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17a8790_Info, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_17a8790_Info, field_c8, 0xc8);

// The material's two colours: bytes, or floats elsewhere
struct Unk_17a8790_Colors {
    u8 _0[8];
    union {
        Unk_17a8790_Color field_8[2];
        const Unk_17a8790_Float4* field_8p;
    };
    u8 _10[0x39];
    u8 field_49_0 : 3;
    u8 field_49_3 : 1;
    u8 field_49_4 : 1;
    u8 field_49_5 : 3;
};
PKMN_OFFSET_ASSERT(Unk_17a8790_Colors, field_8, 0x8);

// Two of the kinds of entries in the material's memory
struct Unk_17a8790_Entry10 {
    u32 field_0;
    u32 field_4[5];
    u32 field_18;
};
PKMN_SIZE_ASSERT(Unk_17a8790_Entry10, 0x1c);

struct Unk_17a8790_Entry11 {
    u8 _0[0x60];
    u32 field_60[5];

    u32 Unk_Color(u8 index) const { return field_60[index % 5]; }
};
PKMN_SIZE_ASSERT(Unk_17a8790_Entry11, 0x74);

struct Unk_17a8790_Size {
    ~Unk_17a8790_Size() {}

    u16 field_0;
    u16 field_2;
};
PKMN_SIZE_ASSERT(Unk_17a8790_Size, 0x4);

struct Unk_17a8790_Texture {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual Unk_17a8790_Size vf4();
};

struct Unk_17a8790_TextureMap {
    void* field_0;
    Unk_17a8790_Texture* field_8;
};
PKMN_SIZE_ASSERT(Unk_17a8790_TextureMap, 0x10);

// One of a pane's extra data: a name and values, as far from it as its offsets say
struct Unk_17a9200_Entry {
    u32 field_0;
    u32 field_4;
    u32 field_8;

    const char* Unk_Name() const {
        return field_0 == 0 ? nullptr : reinterpret_cast<const char*>(this) + field_0;
    }
    bool Unk_Is(const char* name) const { return strcmp(name, Unk_Name()) == 0; }
    u32 Unk_Offset() const {
        return *reinterpret_cast<const u32*>(reinterpret_cast<uintptr_t>(this) +
                                             offsetof(Unk_17a9200_Entry, field_4));
    }
    const f32* Unk_Floats() const {
        return reinterpret_cast<const f32*>(reinterpret_cast<const u8*>(this) + Unk_Offset());
    }
    const s32* Unk_Ints() const {
        return reinterpret_cast<const s32*>(reinterpret_cast<const u8*>(this) + Unk_Offset());
    }
};
PKMN_OFFSET_ASSERT(Unk_17a9200_Entry, field_4, 0x4);
PKMN_SIZE_ASSERT(Unk_17a9200_Entry, 0xc);

template <class T>
inline T* Unk_ConstantsOf(const Unk_17a5e40_Material* self, const Unk_17a8790_Info* info) {
    if (info->field_c8->field_38 == nullptr)
        return nullptr;
    return reinterpret_cast<T*>(info->field_c8->field_38 + self->field_34);
}
inline const Unk_17a8790_Stage* Unk_StagesOf(const Unk_17a5e40_Material* self) {
    return Unk_At<Unk_17a8790_Stage>(self->field_18, self->Unk_OffsetStages());
}
inline const Unk_17a8790_Entry10* Unk_Entry10Of(const Unk_17a5e40_Material* self) {
    return Unk_At<Unk_17a8790_Entry10>(self->field_18, self->Unk_Offset10());
}
inline const Unk_17a8790_Entry11* Unk_Entry11Of(const Unk_17a5e40_Material* self) {
    return Unk_At<Unk_17a8790_Entry11>(self->field_18, self->Unk_Offset11());
}
inline const Unk_17a8790_TextureMap* Unk_TextureMapOf(const Unk_17a5e40_Material* self, int index) {
    return Unk_At<Unk_17a8790_TextureMap>(self->field_18, 0) + index;
}

inline Unk_17a8790_Float4 Unk_ToFloats(const Unk_17a8790_Color& color) {
    Unk_17a8790_Float4 r = {{color.r * (1.0f / 255.0f), color.g * (1.0f / 255.0f),
                             color.b * (1.0f / 255.0f), color.a * (1.0f / 255.0f)}};
    return r;
}
inline Unk_17a8790_Float4 Unk_ColorOf(const Unk_17a5e40_Material* material, int index) {
    const Unk_17a8790_Colors* self = reinterpret_cast<const Unk_17a8790_Colors*>(material);
    return (index == 0 ? self->field_49_3 : self->field_49_4) ? self->field_8p[index]
                                                              : Unk_ToFloats(self->field_8[index]);
}
inline void Unk_SetColor(Unk_17a8790_Float4* to, u32 color) {
    u8 r = color;
    u8 g = color >> 8;
    u8 b = color >> 16;
    u8 a = color >> 24;
    to->v[0] = static_cast<f32>(r) / 255.0f;
    to->v[1] = static_cast<f32>(g) / 255.0f;
    to->v[2] = static_cast<f32>(b) / 255.0f;
    to->v[3] = static_cast<f32>(a) / 255.0f;
}

void Unk_17a8ea0(void*, void*);
void Unk_17a9050(void*, void*, void*);
void Unk_17a9200(void*, void*, void*, u16);

// 0x71017a8790: for the shader that follows the material's stages
void Unk_17a8790(void* a0, void* a1) {
    const Unk_17a5e40_Material* self = static_cast<const Unk_17a5e40_Material*>(a0);
    Unk_17a8790_Constants* constants =
        Unk_ConstantsOf<Unk_17a8790_Constants>(self, static_cast<const Unk_17a8790_Info*>(a1));
    int count = self->field_14.field_6;
    constants->field_0 = count;
    for (int i = 0; i < count; ++i) {
        for (int j = 0; j < 4; ++j)
            constants->field_80[i].v[j] = Unk_StagesOf(self)[i].v[j];
    }
    constants->field_4 = 0;
    Unk_17a8790_Float4 first = Unk_ColorOf(self, 0);
    Unk_17a8790_Float4 second = Unk_ColorOf(self, 1);
    constants->field_10[0] = first;
    constants->field_10[1] = second;
    for (int i = 0; i < 5; ++i)
        Unk_SetColor(&constants->field_30[i], Unk_Entry10Of(self)->field_4[i]);
}

// 0x71017a8d80: for a shader from outside, with the pane's extra data
void Unk_17a8d80(void* a0, void* a1, void* entries, u16 count, const u32* a4) {
    const Unk_17a5e40_Material* self = static_cast<const Unk_17a5e40_Material*>(a0);
    Unk_17a8d80_Constants* constants =
        Unk_ConstantsOf<Unk_17a8d80_Constants>(self, static_cast<const Unk_17a8790_Info*>(a1));
    memset(constants, 0, sizeof(Unk_17a8d80_Constants));
    constants->field_0 = 0;
    constants->field_4 = a4[0];
    constants->field_8 = a4[1];
    Unk_17a8ea0(a0, constants);
    Unk_17a9050(a0, constants, a1);
    Unk_17a9200(a0, constants, entries, count);
    for (int i = 0; i < self->field_14.field_0; ++i) {
        Unk_17a8790_Texture* texture = Unk_TextureMapOf(self, i)->field_8;
        if (texture != nullptr) {
            Unk_17a8790_Size size = texture->vf4();
            constants->field_1f0[i].v[0] = size.field_0;
            constants->field_1f0[i].v[1] = size.field_2;
        }
    }
}

// 0x71017a8ea0: the colours
void Unk_17a8ea0(void* a0, void* a1) {
    const Unk_17a5e40_Material* self = static_cast<const Unk_17a5e40_Material*>(a0);
    Unk_17a8d80_Constants* constants = static_cast<Unk_17a8d80_Constants*>(a1);
    Unk_17a8790_Float4 first = Unk_ColorOf(self, 0);
    Unk_17a8790_Float4 second = Unk_ColorOf(self, 1);
    constants->field_10[0] = first;
    constants->field_10[1] = second;
    for (int i = 0; i < 5; ++i)
        Unk_SetColor(&constants->field_30[i], Unk_Entry11Of(self)->Unk_Color(i));
}

inline void Unk_Copy(Unk_17a8790_Matrix* to, const Unk_17a8790_Matrix* from) {
    float32x4_t x = from->v[0];
    float32x4_t y = from->v[1];
    float32x4_t z = from->v[2];
    to->v[0] = x;
    to->v[1] = y;
    to->v[2] = z;
}

struct Unk_17a9050_Rows {
    f32 v[3][4];
};
PKMN_SIZE_ASSERT(Unk_17a9050_Rows, 0x30);

template <int R, int C>
inline f32 Unk_Lane(const Unk_17a8790_Matrix& m) {
    return vgetq_lane_f32(m.v[R], C);
}

// The inverse; none of a matrix that has none
inline void Unk_Invert(Unk_17a9050_Rows* to, const Unk_17a8790_Matrix& m) {
    f32(&r)[3][4] = to->v;
    f32 determinant = Unk_Lane<0, 0>(m) * Unk_Lane<1, 1>(m) * Unk_Lane<2, 2>(m) +
                      Unk_Lane<0, 1>(m) * Unk_Lane<1, 2>(m) * Unk_Lane<2, 0>(m) +
                      Unk_Lane<0, 2>(m) * Unk_Lane<1, 0>(m) * Unk_Lane<2, 1>(m) -
                      Unk_Lane<2, 0>(m) * Unk_Lane<1, 1>(m) * Unk_Lane<0, 2>(m) -
                      Unk_Lane<1, 0>(m) * Unk_Lane<0, 1>(m) * Unk_Lane<2, 2>(m) -
                      Unk_Lane<0, 0>(m) * Unk_Lane<2, 1>(m) * Unk_Lane<1, 2>(m);
    f32 d = determinant == 0.0f ? 0.0f : 1.0f / determinant;
    r[0][0] = (Unk_Lane<1, 1>(m) * Unk_Lane<2, 2>(m) - Unk_Lane<2, 1>(m) * Unk_Lane<1, 2>(m)) * d;
r[0][1] = (Unk_Lane<2, 1>(m) * Unk_Lane<0, 2>(m) - Unk_Lane<0, 1>(m) * Unk_Lane<2, 2>(m)) * d;
r[0][2] = (Unk_Lane<0, 1>(m) * Unk_Lane<1, 2>(m) - Unk_Lane<1, 1>(m) * Unk_Lane<0, 2>(m)) * d;
r[1][0] = (Unk_Lane<1, 2>(m) * Unk_Lane<2, 0>(m) - Unk_Lane<1, 0>(m) * Unk_Lane<2, 2>(m)) * d;
r[1][1] = (Unk_Lane<0, 0>(m) * Unk_Lane<2, 2>(m) - Unk_Lane<2, 0>(m) * Unk_Lane<0, 2>(m)) * d;
r[1][2] = (Unk_Lane<1, 0>(m) * Unk_Lane<0, 2>(m) - Unk_Lane<0, 0>(m) * Unk_Lane<1, 2>(m)) * d;
r[2][0] = (Unk_Lane<1, 0>(m) * Unk_Lane<2, 1>(m) - Unk_Lane<2, 0>(m) * Unk_Lane<1, 1>(m)) * d;
r[2][1] = (Unk_Lane<2, 0>(m) * Unk_Lane<0, 1>(m) - Unk_Lane<0, 0>(m) * Unk_Lane<2, 1>(m)) * d;
r[2][2] = (Unk_Lane<0, 0>(m) * Unk_Lane<1, 1>(m) - Unk_Lane<1, 0>(m) * Unk_Lane<0, 1>(m)) * d;
r[0][3] = -r[0][0] * Unk_Lane<0, 3>(m) - r[0][1] * Unk_Lane<1, 3>(m) - r[0][2] * Unk_Lane<2, 3>(m);
r[1][3] = -r[1][0] * Unk_Lane<0, 3>(m) - r[1][1] * Unk_Lane<1, 3>(m) - r[1][2] * Unk_Lane<2, 3>(m);
r[2][3] = -r[2][0] * Unk_Lane<0, 3>(m) - r[2][1] * Unk_Lane<1, 3>(m) - r[2][2] * Unk_Lane<2, 3>(m);
}

inline float32x4_t Unk_Row(const f32 (&row)[4], const Unk_17a8790_Matrix& m) {
    float32x4_t r = vmulq_n_f32(m.v[0], row[0]);
    r = vfmaq_n_f32(r, m.v[1], row[1]);
    r = vfmaq_n_f32(r, m.v[2], row[2]);
    return vaddq_f32(vsetq_lane_f32(row[3], vdupq_n_f32(0.0f), 3), r);
}

// 0x71017a9050: the matrices, and the one between them
void Unk_17a9050(void*, void* a1, void* a2) {
    Unk_17a8d80_Constants* constants = static_cast<Unk_17a8d80_Constants*>(a1);
    const Unk_17a8790_Info* info = static_cast<const Unk_17a8790_Info*>(a2);
    Unk_17a8790_Matrix from;
    Unk_Copy(&from, &info->field_50);
    Unk_17a9050_Rows inverse;
    Unk_Invert(&inverse, from);
    Unk_17a8790_Matrix to;
    Unk_Copy(&to, &info->field_80);
    Unk_17a8790_Matrix between;
    between.v[0] = Unk_Row(inverse.v[0], to);
    between.v[1] = Unk_Row(inverse.v[1], to);
    between.v[2] = Unk_Row(inverse.v[2], to);
    Unk_Copy(&constants->field_80, &to);
    Unk_Copy(&constants->field_b0, &between);
    Unk_Copy(&constants->field_e0, &info->field_50);
    float32x4_t move = {inverse.v[0][3], inverse.v[1][3], inverse.v[2][3], 0.0f};
    vst1_f32(&constants->field_110[0], vget_low_f32(move));
    vst1q_lane_f32(&constants->field_110[2], move, 2);
}

// 0x71017a9200: the pane's extra data with the names of the shader's own values
void Unk_17a9200(void*, void* a1, void* a2, u16 count) {
    Unk_17a8d80_Constants* constants = static_cast<Unk_17a8d80_Constants*>(a1);
    const Unk_17a9200_Entry* entries = static_cast<const Unk_17a9200_Entry*>(a2);
    if (entries == nullptr)
        return;
    for (int i = 0; i < count; ++i) {
        const Unk_17a9200_Entry& entry = *entries++;
        if (entry.Unk_Is("__CUS_Vec2_0")) {
            constants->field_130[0].v[0] = entry.Unk_Floats()[0];
            constants->field_130[0].v[1] = entry.Unk_Floats()[1];
        }
        if (entry.Unk_Is("__CUS_Vec2_1")) {
            constants->field_130[1].v[0] = entry.Unk_Floats()[0];
            constants->field_130[1].v[1] = entry.Unk_Floats()[1];
        }
        if (entry.Unk_Is("__CUS_Vec2_2")) {
            constants->field_130[2].v[0] = entry.Unk_Floats()[0];
            constants->field_130[2].v[1] = entry.Unk_Floats()[1];
        }
        if (entry.Unk_Is("__CUS_Vec2_3")) {
            constants->field_130[3].v[0] = entry.Unk_Floats()[0];
            constants->field_130[3].v[1] = entry.Unk_Floats()[1];
        }
        if (entry.Unk_Is("__CUS_Vec3_0")) {
            constants->field_170[0].v[0] = entry.Unk_Floats()[0];
            constants->field_170[0].v[1] = entry.Unk_Floats()[1];
            constants->field_170[0].v[2] = entry.Unk_Floats()[2];
        }
        if (entry.Unk_Is("__CUS_Vec3_1")) {
            constants->field_170[1].v[0] = entry.Unk_Floats()[0];
            constants->field_170[1].v[1] = entry.Unk_Floats()[1];
            constants->field_170[1].v[2] = entry.Unk_Floats()[2];
        }
        if (entry.Unk_Is("__CUS_Vec3_2")) {
            constants->field_170[2].v[0] = entry.Unk_Floats()[0];
            constants->field_170[2].v[1] = entry.Unk_Floats()[1];
            constants->field_170[2].v[2] = entry.Unk_Floats()[2];
        }
        if (entry.Unk_Is("__CUS_Vec3_3")) {
            constants->field_170[3].v[0] = entry.Unk_Floats()[0];
            constants->field_170[3].v[1] = entry.Unk_Floats()[1];
            constants->field_170[3].v[2] = entry.Unk_Floats()[2];
        }
        if (entry.Unk_Is("__CUS_Rgba_0")) {
            constants->field_1b0[0].v[0] = static_cast<f32>(entry.Unk_Ints()[0]) / 255.0f;
            constants->field_1b0[0].v[1] = static_cast<f32>(entry.Unk_Ints()[1]) / 255.0f;
            constants->field_1b0[0].v[2] = static_cast<f32>(entry.Unk_Ints()[2]) / 255.0f;
            constants->field_1b0[0].v[3] = static_cast<f32>(entry.Unk_Ints()[3]) / 255.0f;
        }
        if (entry.Unk_Is("__CUS_Rgba_1")) {
            constants->field_1b0[1].v[0] = static_cast<f32>(entry.Unk_Ints()[0]) / 255.0f;
            constants->field_1b0[1].v[1] = static_cast<f32>(entry.Unk_Ints()[1]) / 255.0f;
            constants->field_1b0[1].v[2] = static_cast<f32>(entry.Unk_Ints()[2]) / 255.0f;
            constants->field_1b0[1].v[3] = static_cast<f32>(entry.Unk_Ints()[3]) / 255.0f;
        }
        if (entry.Unk_Is("__CUS_Rgba_2")) {
            constants->field_1b0[2].v[0] = static_cast<f32>(entry.Unk_Ints()[0]) / 255.0f;
            constants->field_1b0[2].v[1] = static_cast<f32>(entry.Unk_Ints()[1]) / 255.0f;
            constants->field_1b0[2].v[2] = static_cast<f32>(entry.Unk_Ints()[2]) / 255.0f;
            constants->field_1b0[2].v[3] = static_cast<f32>(entry.Unk_Ints()[3]) / 255.0f;
        }
        if (entry.Unk_Is("__CUS_Rgba_3")) {
            constants->field_1b0[3].v[0] = static_cast<f32>(entry.Unk_Ints()[0]) / 255.0f;
            constants->field_1b0[3].v[1] = static_cast<f32>(entry.Unk_Ints()[1]) / 255.0f;
            constants->field_1b0[3].v[2] = static_cast<f32>(entry.Unk_Ints()[2]) / 255.0f;
            constants->field_1b0[3].v[3] = static_cast<f32>(entry.Unk_Ints()[3]) / 255.0f;
        }
        if (entry.Unk_Is("__CUS_Float_0"))
            constants->field_120[0] = entry.Unk_Floats()[0];
        if (entry.Unk_Is("__CUS_Float_1"))
            constants->field_120[1] = entry.Unk_Floats()[0];
        if (entry.Unk_Is("__CUS_Float_2"))
            constants->field_120[2] = entry.Unk_Floats()[0];
        if (entry.Unk_Is("__CUS_Float_3"))
            constants->field_120[3] = entry.Unk_Floats()[0];
    }
}
