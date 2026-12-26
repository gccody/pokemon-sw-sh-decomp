// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's 2D user interface: what a material writes into its constants
// before a draw, and the matrices of its textures.
#include "nx_middleware/ui2d/Unk_17a5e40.h"

#include <types.h>

namespace nn {
namespace util {
namespace detail {
struct Unk_SinCosSample {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
extern const u32 AngleIndexHalfRound;
extern const f32 FloatDegree180;
extern const Unk_SinCosSample SinCosSampleTable[];
}  // namespace detail
}  // namespace util
}  // namespace nn

struct Unk_17a6f80_Row {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_17a6f80_Row, field_c, 0xc);
struct Unk_17a6f80_Matrix {
    Unk_17a6f80_Row field_0;
    Unk_17a6f80_Row field_10;
};
PKMN_OFFSET_ASSERT(Unk_17a6f80_Matrix, field_10, 0x10);
struct Unk_17a6f80_Constants {
    u8 _0[0x70];
    Unk_17a6f80_Row field_70[2];
    Unk_17a6f80_Row field_90[2];
    Unk_17a6f80_Row field_b0[2];
    Unk_17a6f80_Row field_d0;
    u8 _e0[0xe0];
    Unk_17a6f80_Row field_1c0;
    Unk_17a6f80_Row field_1d0[4];
    u8 _210[0x10];
    u32 field_220;
    u32 field_224;
    u32 field_228;
    u32 field_22c;
};
PKMN_OFFSET_ASSERT(Unk_17a6f80_Constants, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_17a6f80_Constants, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_17a6f80_Constants, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_17a6f80_Constants, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_17a6f80_Constants, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_17a6f80_Constants, field_22c, 0x22c);
struct Unk_17a6f80_Buffer {
    u8 _0[0x38];
    u8* field_38;
};
PKMN_OFFSET_ASSERT(Unk_17a6f80_Buffer, field_38, 0x38);
struct Unk_17a6f80_Args {
    u8 _0[0xb8];
    Unk_17a5e40_Shader* field_b8;
    u8 _c0[8];
    Unk_17a6f80_Buffer* field_c8;
    u8 _d0[0xb8];
    u8 field_188[3];
    u8 field_18b;
    u8 _18c;
    s8 field_18d;
};
PKMN_OFFSET_ASSERT(Unk_17a6f80_Args, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_17a6f80_Args, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_17a6f80_Args, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_17a6f80_Args, field_18b, 0x18b);
PKMN_OFFSET_ASSERT(Unk_17a6f80_Args, field_18d, 0x18d);
struct Unk_17a6f80_Extent {
    u16 field_0;
    u16 field_2;

    Unk_17a6f80_Extent(const Unk_17a6f80_Extent&);
    ~Unk_17a6f80_Extent() {}
};
class Unk_17a6f80_Texture {
public:
    virtual ~Unk_17a6f80_Texture();
    virtual void Unk_10() = 0;
    virtual void Unk_18() = 0;
    virtual Unk_17a6f80_Extent Unk_20() const = 0;
};
struct Unk_17a6f80_Kind0 {
    void* field_0;
    Unk_17a6f80_Texture* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17a6f80_Kind0, field_8, 0x8);
struct Unk_17a6f80_Kind2 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_17a6f80_Kind2, field_10, 0x10);
struct Unk_17a6f80_Kind4 {
    u8 field_0;
    u8 field_1;
    u8 _2[0xe];
};
PKMN_OFFSET_ASSERT(Unk_17a6f80_Kind4, field_1, 0x1);
struct Unk_17a6f80_Kindd {
    u32 field_0[5];
};
struct Unk_17a6f80_Object {
    u8 _0[0x30];
    f32 field_30;
    u8 _34[4];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_17a6f80_Object, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17a6f80_Object, field_38, 0x38);
struct Unk_17a6f80_Capture {
    f32 field_0;
    u8 _4[0x14];
    Unk_17a6f80_Object* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17a6f80_Capture, field_18, 0x18);

struct Unk_17a6f80_Material : Unk_17a5e40_Material {
    Unk_17a6f80_Constants* Unk_Map(const Unk_17a6f80_Args* args) const {
        u8* at = args->field_c8->field_38;
        if (at != nullptr)
            at += field_30;
        return reinterpret_cast<Unk_17a6f80_Constants*>(at);
    }
    bool Unk_Has0() const { return field_14.field_0 != 0; }
    bool Unk_HasRoom0() const { return field_10.field_0 != 0; }
    bool Unk_Has2() const { return field_14.field_2 != 0; }
    bool Unk_Has4() const { return field_14.field_4 != 0; }
    const Unk_17a6f80_Kind0* Unk_Get0(int i) const {
        return Unk_At<const Unk_17a6f80_Kind0>(field_18, 0) + i;
    }
    const Unk_17a6f80_Kind2* Unk_Get2(int i) const {
        return Unk_At<const Unk_17a6f80_Kind2>(field_18, Unk_Offset2()) + i;
    }
    const Unk_17a6f80_Kind4* Unk_Get4(int i) const {
        return Unk_At<const Unk_17a6f80_Kind4>(field_18, Unk_Offset4()) + i;
    }
    const Unk_17a6f80_Kindd* Unk_Getd(int i) const {
        return Unk_At<const Unk_17a6f80_Kindd>(field_18, Unk_Offsetd()) + i;
    }
    const Unk_17a6f80_Capture* Unk_GetCapture(int i) const {
        return Unk_At<const Unk_17a6f80_Capture>(field_18, Unk_OffsetCaptures()) + i;
    }
};

void Unk_179a990(void*, void*);
void Unk_17a7470(Unk_17a6f80_Material* self, Unk_17a6f80_Args* args, void* x, void* y);
void Unk_17a7900(Unk_17a6f80_Material* self, Unk_17a6f80_Args* args, void* x, u16 y, void* z);
void Unk_17a7ce0(Unk_17a6f80_Material* self,
                 Unk_17a6f80_Args* args,
                 void* x,
                 void* y,
                 const Unk_17a6f80_Kindd* entry,
                 int index);

template <class T>
inline T Unk_Min(T a, T b) {
    return a < b ? a : b;
}

inline void Unk_Set(Unk_17a6f80_Row* row, f32 x, f32 y, f32 z, f32 w) {
    row->field_0 = x;
    row->field_4 = y;
    row->field_8 = z;
    row->field_c = w;
}

inline void Unk_Reset(Unk_17a6f80_Constants* constants) {
    for (int i = 0; i < 4; ++i)
        Unk_Set(&constants->field_1d0[i], 255.0f, 255.0f, 255.0f, 255.0f);
}

inline void Unk_SetValue(Unk_17a6f80_Object* object, f32 value) {
    if (object->field_30 != value) {
        object->field_30 = value;
        object->field_38 = 1;
    }
}

inline void Unk_SinCos(f32* sin, f32* cos, f32 degree) {
    s64 angle = static_cast<s64>(degree * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                           nn::util::detail::FloatDegree180));
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[static_cast<u8>(static_cast<u64>(angle) >> 0x18)];
    f32 rest = static_cast<f32>(static_cast<u32>(angle) & 0xffffff) * (1.0f / 0x1000000);
    *sin = sample.field_4 + sample.field_c * rest;
    *cos = sample.field_0 + sample.field_8 * rest;
}

inline void Unk_SetIdentity(Unk_17a6f80_Matrix* matrix) {
    Unk_Set(&matrix->field_0, 1.0f, 0.0f, 0.0f, 0.0f);
    Unk_Set(&matrix->field_10, 0.0f, -1.0f, 0.0f, 1.0f);
}

inline void Unk_SetMatrix(Unk_17a6f80_Matrix* matrix, const Unk_17a6f80_Kind2* entry) {
    f32 sin, cos;
    Unk_SinCos(&sin, &cos, entry->field_8);
    f32 sx = entry->field_c;
    f32 xs = sx * sin;
    f32 sy = entry->field_10;
    f32 ty = entry->field_4;
    f32 tx = entry->field_0;
    f32 xc = sx * cos;
    f32 ys = sy * sin;
    f32 yc = sy * cos;
    tx += 0.5f;
    ty += 0.5f;
    f32 x = tx - xc * 0.5f;
    f32 y = ty - xs * 0.5f;
    matrix->field_0.field_0 = xc;
    f32 b = -ys;
    matrix->field_0.field_4 = b;
    matrix->field_0.field_8 = 0.0f;
    matrix->field_0.field_c = ys * 0.5f + x;
    f32 c = -xs;
    matrix->field_10.field_0 = c;
    f32 d = -yc;
    matrix->field_10.field_4 = d;
    matrix->field_10.field_8 = 0.0f;
    matrix->field_10.field_c = (yc * 0.5f - y) + 1.0f;
}

inline void Unk_SetRows(Unk_17a6f80_Constants* constants,
                        int index,
                        const Unk_17a6f80_Matrix& matrix) {
    Unk_17a6f80_Row* row0;
    Unk_17a6f80_Row* row1;
    switch (index) {
        case 0:
            row0 = &constants->field_70[0];
            row1 = &constants->field_70[1];
            break;
        case 1:
            row0 = &constants->field_90[0];
            row1 = &constants->field_90[1];
            break;
        case 2:
            row0 = &constants->field_b0[0];
            row1 = &constants->field_b0[1];
            break;
        default:
            return;
    }
    Unk_Set(row0, matrix.field_0.field_0, matrix.field_0.field_4, matrix.field_0.field_8,
            matrix.field_0.field_c);
    Unk_Set(row1, matrix.field_10.field_0, matrix.field_10.field_4, matrix.field_10.field_8,
            matrix.field_10.field_c);
}

inline bool Unk_IsKind5Or6(u8 kind) {
    return kind == 5 || kind == 6;
}
inline bool Unk_IsKind3To5(u8 kind) {
    switch (kind) {
        case 3:
        case 4:
        case 5:
            return true;
        default:
            return false;
    }
}
inline bool Unk_IsKind6(u8 kind) {
    switch (kind) {
        case 6:
            return true;
        default:
            return false;
    }
}
inline bool Unk_IsKind3To6(u8 kind) {
    return Unk_IsKind3To5(kind) || Unk_IsKind6(kind);
}

// 0x71017a6f80: takes over the counts, writes the constants every material has,
// then the textures' and the colours'
void Unk_17a6f80(Unk_17a6f80_Material* self,
                 Unk_17a6f80_Args* args,
                 u8 value,
                 int count,
                 bool clear,
                 void* x,
                 void* y,
                 void* z,
                 u16 w) {
    u8 flags = self->field_49;
    if (!(flags & 2))
        args->field_18d = self->field_14.field_0;
    args->field_18b = 0;
    int kind = self->field_48_4;
    if (kind == 0xf) {
        self->field_4a = self->field_4a - self->field_4a % 3 + count;
    } else {
        if (self->field_20 == nullptr)
            self->field_20 = args->field_b8;
        self->field_4a = kind + count * 0xe;
    }
    Unk_17a6f80_Constants* constants = self->Unk_Map(args);
    if (count == 1)
        Unk_Reset(self->Unk_Map(args));
    constants->field_d0.field_0 = 1.0f / 255.0f;
    constants->field_d0.field_4 = 1.0f / 255.0f;
    constants->field_d0.field_8 = 1.0f / 255.0f;
    constants->field_d0.field_c = value * ((1.0f / 255.0f) * (1.0f / 255.0f));
    Unk_179a990(args, constants);
    if (clear)
        constants->field_22c = 0;
    Unk_17a7470(self, args, x, y);
    if (self->Unk_Has0() && args->field_18d > 0) {
        const Unk_17a6f80_Kind0* entry = self->Unk_Get0(0);
        Unk_17a6f80_Constants* map = self->Unk_Map(args);
        const Unk_17a6f80_Texture* texture = entry->field_8;
        if (texture != nullptr) {
            Unk_17a6f80_Extent extent = texture->Unk_20();
            map->field_1c0.field_0 = 1.0f / extent.field_0;
            map->field_1c0.field_4 = 1.0f / extent.field_2;
            map->field_1c0.field_8 = 0.0f;
            map->field_1c0.field_c = 0.0f;
        }
    }
    if (!(flags & 2))
        Unk_17a7900(self, args, z, w, y);
    const Unk_17a6f80_Capture* captures = self->Unk_GetCapture(0);
    for (int i = 0; i < int(self->field_14.field_12); ++i) {
        Unk_17a6f80_Object* object = captures[i].field_18;
        if (object != nullptr)
            Unk_SetValue(object, self->Unk_GetCapture(i)->field_0);
    }
    self->field_48_0 = args->field_18d;
}

// 0x71017a7470: the matrices of the textures and the shader's flags for them
void Unk_17a7470(Unk_17a6f80_Material* self, Unk_17a6f80_Args* args, void* x, void* y) {
    if (self->Unk_Has2()) {
        u32 count = self->field_14.field_2;
        if (self->field_14.field_0 < count)
            count = self->field_14.field_0;
        if (int(count) > args->field_18d)
            count = args->field_18d;
        for (u32 i = 0; i < count; ++i) {
            u8 kind = self->Unk_Get4(i)->field_1;
            if (!Unk_IsKind5Or6(kind)) {
                Unk_17a6f80_Matrix matrix;
                Unk_SetMatrix(&matrix, self->Unk_Get2(i));
                Unk_SetRows(self->Unk_Map(args), i, matrix);
            } else {
                Unk_17a6f80_Matrix matrix;
                Unk_SetIdentity(&matrix);
                Unk_SetRows(self->Unk_Map(args), i, matrix);
            }
        }
    }
    if (self->Unk_Has4()) {
        int count = self->field_14.field_4;
        int i;
        for (i = 0; i < count; ++i)
            args->field_188[i] = self->Unk_Get4(i)->field_1;
        for (; i < 3; ++i)
            args->field_188[i] = 0xff;
    } else {
        args->field_188[0] = 0xff;
    }
    if (self->Unk_HasRoom0()) {
        u32 least = self->field_14.field_0;
        if (self->field_14.field_4 < least)
            least = self->field_14.field_4;
        int count = least;
        u32 flags[3];
        int k = 0;
        int n = Unk_Min(count, 3);
        for (int i = 0; i < n; ++i) {
            u8 kind = self->Unk_Get4(i)->field_1;
            flags[i] = Unk_IsKind3To6(kind);
            if (flags[i]) {
                const Unk_17a6f80_Kindd* entry = self->Unk_Getd(k);
                ++k;
                Unk_17a7ce0(self, args, x, y, entry, i);
            }
        }
        for (int i = n; i < 3; ++i)
            flags[i] = 0;
        Unk_17a6f80_Constants* constants = self->Unk_Map(args);
        constants->field_220 = flags[0];
        constants->field_224 = flags[1];
        constants->field_228 = flags[2];
    }
}
