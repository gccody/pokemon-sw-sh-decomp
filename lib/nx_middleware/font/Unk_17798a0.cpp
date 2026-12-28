// Scope: common
// NintendoWare Font: a buffer of characters. Each one gets a record; before drawing, the records
// are sorted by texture and written to the constant buffers, the shadows before the characters.
// Placeholder names.
#include <arm_neon.h>
#include <types.h>

struct Unk_1779480_Color {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

struct Unk_1779480_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_1779480_Vec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

union Unk_1779480_FloatColor {
    f32 v[4];
    Unk_1779480_Vec3 rgb;
};

// A colour lies between two others.
struct Unk_1779480_Range {
    Unk_1779480_FloatColor low;
    Unk_1779480_FloatColor high;
    u8 alpha;
};
PKMN_SIZE_ASSERT(Unk_1779480_Range, 0x24);

// Where constant buffers are allocated.
struct Unk_1779480_Allocator {
    u8 field_0_0 : 1;  // several threads use it
    u8 _1[0x1f];
    u64 field_20;  // the alignment
    u8 _28[0x10];
    u8* field_38;  // the memory
    union {
        u64 field_40;    // the offset
        u64* field_40p;  // the one all threads use
    };

    u64 Unk_Align(u64 bytes) const { return (bytes + field_20 - 1) & -field_20; }
    u32 Unk_Allocate(u64 bytes) {
        u64 size = Unk_Align(bytes);
        if (field_0_0)
            return __atomic_fetch_add(field_40p, size, __ATOMIC_ACQ_REL);
        u64 offset = field_40;
        field_40 = offset + size;
        return offset;
    }
};
PKMN_OFFSET_ASSERT(Unk_1779480_Allocator, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1779480_Allocator, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1779480_Allocator, field_40, 0x40);

struct Unk_1779480_Texture {
    u8 _0[0x17];
    u8 field_17;
};

// A character.
struct Unk_1779480_Character {
    f32 width;
    f32 height;
    f32 x;
    f32 y;
    Unk_1779480_Color color[2];
    Unk_1779480_Vec4 texCoord;
    u64 texture;  // bit 0: a flag of its own
    s16 slant;
    u8 layer;
    u8 alpha;
};
PKMN_SIZE_ASSERT(Unk_1779480_Character, 0x38);

// How a character is scaled, turned and moved.
struct Unk_1779480_Transform {
    f32 scaleX;
    f32 scaleY;
    f32 cosX;
    f32 cosY;
    f32 cosZ;
    f32 sinX;
    f32 sinY;
    f32 sinZ;
    Unk_1779480_Vec3 position;
    Unk_1779480_Color color[2];
};
PKMN_SIZE_ASSERT(Unk_1779480_Transform, 0x34);

struct Unk_1779480_Shadow {
    u32 color[2];
    f32 x;
    f32 y;
    f32 scaleX;
    f32 scaleY;
    f32 slant;
};

struct Unk_1779480_Info {
    Unk_1779480_Info()
        : shadow(nullptr),
          transforms(nullptr),
          origin(0),
          center(0.0f),
          matrix(nullptr),
          matrix2(nullptr),
          flags(0) {
        color.alpha = 0xff;
        shadowColor.alpha = 0xff;
        for (s32 i = 0; i < 4; i++) {
            color.low.v[i] = 0.0f;
            color.high.v[i] = 1.0f;
            shadowColor.low.v[i] = 0.0f;
            shadowColor.high.v[i] = 1.0f;
        }
    }

    const Unk_1779480_Shadow* shadow;
    const Unk_1779480_Transform* transforms;
    s32 origin;
    f32 center;
    const f32* matrix;
    const f32* matrix2;
    Unk_1779480_Range color;
    Unk_1779480_Range shadowColor;
    u32 flags;
};
PKMN_SIZE_ASSERT(Unk_1779480_Info, 0x78);

// What the shaders get for a buffer.
struct Unk_1779ad0_Constants {
    float32x4_t matrix[4];
    Unk_1779480_FloatColor colorRange;
    Unk_1779480_FloatColor colorLow;
    Unk_1779480_FloatColor shadowRange;
    Unk_1779480_FloatColor shadowLow;
};
PKMN_SIZE_ASSERT(Unk_1779ad0_Constants, 0x80);

struct Unk_1779480_Group {
    const Unk_1779480_Texture* texture;
    u32 count;
    u32 flags;
};

// What the vertex shader gets for each character.
struct Unk_1779480_Vertex {
    f32 width;
    f32 height;
    f32 x;
    f32 y;
    Unk_1779480_Vec4 texCoord;
    u32 color[2];
    s32 layer;
    f32 slant;
    Unk_1779480_Vec3 position;
    f32 slantWidth;
};
PKMN_SIZE_ASSERT(Unk_1779480_Vertex, 0x40);

struct Unk_1779480_Vertex2 : Unk_1779480_Vertex {
    f32 matrix[2][4];
};
PKMN_SIZE_ASSERT(Unk_1779480_Vertex2, 0x60);

struct Unk_1779480_Buffer {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u8 _c[4];
    Unk_1779480_Group groups[8];
    s32 groupCount;
    u8 _94[4];
    s32 capacity;
    s32 count;
    Unk_1779480_Character* characters;
    u8* groupOf;
    Unk_1779480_Allocator* allocator;
    u8 _b8;
    u8 field_b9;
    u8 field_ba;
    u8 field_bb;
    f32 lineHeight;
};
PKMN_OFFSET_ASSERT(Unk_1779480_Buffer, groupCount, 0x90);
PKMN_OFFSET_ASSERT(Unk_1779480_Buffer, characters, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1779480_Buffer, field_b9, 0xb9);
PKMN_OFFSET_ASSERT(Unk_1779480_Buffer, lineHeight, 0xbc);

// Out of the constant buffers.
static inline u32 Unk_1779480_Allocate(const Unk_1779480_Buffer* self, u64 size) {
    return self->allocator->Unk_Allocate(size);
}

void Unk_177a050(const Unk_1779480_Buffer* self,
                 u64 offset,
                 const Unk_1779480_Transform* transforms,
                 s32 origin,
                 f32 center,
                 const Unk_1779480_Shadow* shadow,
                 const u32* starts,
                 u8* memory,
                 u32 stride,
                 u32* used,
                 s32 index,
                 bool centered);
void Unk_177a2e0(const Unk_1779480_Buffer* self,
                 u64 offset,
                 const Unk_1779480_Transform* transforms,
                 s32 origin,
                 f32 center,
                 const u32* starts,
                 u8* memory,
                 u32 stride,
                 u32* used,
                 s32 index,
                 bool centered);
void Unk_1779de0(const Unk_1779480_Buffer* self,
                 u64 offset,
                 const Unk_1779480_Transform* transforms,
                 s32 origin,
                 f32 center,
                 const Unk_1779480_Shadow* shadow,
                 bool reverse,
                 bool centered);
void Unk_1779ad0(const Unk_1779480_Buffer* self,
                 void* out,
                 const f32* projection,
                 const Unk_1779480_Info* info);
void Unk_1779c50(Unk_1779480_Buffer* self,
                 const Unk_1779480_Info* info,
                 bool reverse,
                 bool centered);

// 0x7101779de0
void Unk_1779de0(const Unk_1779480_Buffer* self,
                 u64 offset,
                 const Unk_1779480_Transform* transforms,
                 s32 origin,
                 f32 center,
                 const Unk_1779480_Shadow* shadow,
                 bool reverse,
                 bool centered) {
    u8* memory = self->allocator->field_38;
    u32 starts[8] = {};
    u32 total = 0;
    for (s32 i = 0; i < self->groupCount; i++) {
        starts[i] = total;
        total += self->groups[i].count;
    }
    u32 used[8] = {};
    if (memory == nullptr)
        return;
    s32 count = self->count;
    u32 stride = shadow != nullptr ? 2 : 1;
    if (shadow != nullptr) {
        if (reverse) {
            for (s32 i = count; i > 0; i--)
                Unk_177a050(self, offset, transforms, origin, center, shadow, starts, memory,
                            stride, used, i - 1, centered);
        } else {
            for (s32 i = 0; i < count; i++)
                Unk_177a050(self, offset, transforms, origin, center, shadow, starts, memory,
                            stride, used, i, centered);
        }
    }
    if (reverse) {
        for (s32 i = count; i > 0; i--)
            Unk_177a2e0(self, offset, transforms, origin, center, starts, memory, stride, used,
                        i - 1, centered);
    } else {
        for (s32 i = 0; i < count; i++)
            Unk_177a2e0(self, offset, transforms, origin, center, starts, memory, stride, used, i,
                        centered);
    }
}

// 0x7101779c50
void Unk_1779c50(Unk_1779480_Buffer* self,
                 const Unk_1779480_Info* info,
                 bool reverse,
                 bool centered) {
    s32 characters = self->count;
    u64 each = self->field_ba ? sizeof(Unk_1779480_Vertex2) : sizeof(Unk_1779480_Vertex);
    if (info->shadow != nullptr)
        self->field_4 = Unk_1779480_Allocate(self, each * characters * 2);
    else
        self->field_4 = Unk_1779480_Allocate(self, each * characters);
    f32 center = info->center;
    s32 origin = info->origin;
    const Unk_1779480_Shadow* shadow = info->shadow;
    const Unk_1779480_Transform* transforms = info->transforms;
    u32 groupCount = 0;
    u32 count = self->count;
    for (u32 i = 0; i < count; i++) {
        u64 texture = self->characters[i].texture;
        const Unk_1779480_Texture* key =
            reinterpret_cast<const Unk_1779480_Texture*>(texture & ~1ul);
        u8 group = 0;
        for (; group < groupCount; group++) {
            if (self->groups[group].texture == key)
                break;
        }
        if (group < groupCount) {
            self->groups[group].count++;
        } else {
            Unk_1779480_Group& added = self->groups[groupCount];
            added.texture = key;
            added.count = 1;
            added.flags = 0;
            added.flags = key->field_17;
            if (self->characters[i].texture & 1)
                added.flags |= 2;
            groupCount++;
            if (groupCount > 7)
                break;
        }
        self->groupOf[i] = group;
    }
    self->groupCount = groupCount;
    Unk_1779de0(self, self->field_4, transforms, origin, center, shadow, reverse, centered);
}

struct Unk_1779ad0_Matrix44 {
    float32x4_t v[4];
};
PKMN_SIZE_ASSERT(Unk_1779ad0_Matrix44, 0x40);

struct Unk_1779ad0_Matrix34 {
    float32x4_t v[3];
};
PKMN_SIZE_ASSERT(Unk_1779ad0_Matrix34, 0x30);

inline Unk_1779ad0_Matrix44 Unk_Load44(const f32* from) {
    Unk_1779ad0_Matrix44 r;
    r.v[0] = vld1q_f32(from);
    r.v[1] = vld1q_f32(from + 4);
    r.v[2] = vld1q_f32(from + 8);
    r.v[3] = vld1q_f32(from + 12);
    return r;
}
inline Unk_1779ad0_Matrix34 Unk_Load34(const f32* from) {
    Unk_1779ad0_Matrix34 r;
    r.v[0] = vld1q_f32(from);
    r.v[1] = vld1q_f32(from + 4);
    r.v[2] = vld1q_f32(from + 8);
    return r;
}
// The last row of a 3x4 matrix is 0, 0, 0, 1.
inline float32x4_t Unk_MultiplyRow(float32x4_t row, const Unk_1779ad0_Matrix34& m) {
    float32x4_t last = {0.0f, 0.0f, 0.0f, 1.0f};
    float32x4_t r = vmulq_laneq_f32(m.v[0], row, 0);
    r = vfmaq_laneq_f32(r, m.v[1], row, 1);
    r = vfmaq_laneq_f32(r, m.v[2], row, 2);
    return vfmaq_laneq_f32(r, last, row, 3);
}
inline Unk_1779ad0_Matrix44 Unk_Multiply(const Unk_1779ad0_Matrix44& a,
                                         const Unk_1779ad0_Matrix34& b) {
    Unk_1779ad0_Matrix44 r;
    r.v[0] = Unk_MultiplyRow(a.v[0], b);
    r.v[1] = Unk_MultiplyRow(a.v[1], b);
    r.v[2] = Unk_MultiplyRow(a.v[2], b);
    r.v[3] = Unk_MultiplyRow(a.v[3], b);
    return r;
}

// 0x7101779ad0
void Unk_1779ad0(const Unk_1779480_Buffer* self,
                 void* out,
                 const f32* projection,
                 const Unk_1779480_Info* info) {
    if (self->capacity < 1)
        return;
    Unk_1779ad0_Constants* constants = static_cast<Unk_1779ad0_Constants*>(out);
    Unk_1779ad0_Matrix44 matrix;
    if (info->matrix != nullptr) {
        Unk_1779ad0_Matrix34 view = Unk_Load34(info->matrix);
        matrix = Unk_Multiply(Unk_Load44(projection), view);
    } else {
        matrix = Unk_Load44(projection);
    }
    if (info->matrix2 != nullptr) {
        Unk_1779ad0_Matrix34 model = Unk_Load34(info->matrix2);
        matrix = Unk_Multiply(matrix, model);
    }
    constants->matrix[0] = matrix.v[0];
    constants->matrix[1] = matrix.v[1];
    constants->matrix[2] = matrix.v[2];
    constants->matrix[3] = matrix.v[3];
    Unk_1779480_Vec3 low = info->color.low.rgb;
    Unk_1779480_FloatColor high = info->color.high;
    f32 alpha = info->color.alpha;
    Unk_1779480_Vec3 shadowLow = info->shadowColor.low.rgb;
    Unk_1779480_FloatColor shadowHigh = info->shadowColor.high;
    f32 shadowAlpha = info->shadowColor.alpha;
    constants->colorLow.v[0] = low.x;
    constants->colorLow.v[1] = low.y;
    constants->colorLow.v[2] = low.z;
    constants->colorLow.v[3] = 0.0f;
    constants->colorRange.v[0] = high.v[0] - low.x;
    constants->colorRange.v[1] = high.v[1] - low.y;
    constants->colorRange.v[3] = high.v[3] * (alpha * (1.0f / 255.0f));
    constants->colorRange.v[2] = high.v[2] - low.z;
    constants->shadowLow.v[0] = shadowLow.x;
    constants->shadowLow.v[1] = shadowLow.y;
    constants->shadowLow.v[2] = shadowLow.z;
    constants->shadowLow.v[3] = 0.0f;
    constants->shadowRange.v[0] = shadowHigh.v[0] - shadowLow.x;
    constants->shadowRange.v[1] = shadowHigh.v[1] - shadowLow.y;
    constants->shadowRange.v[3] = shadowHigh.v[3] * (shadowAlpha * (1.0f / 255.0f));
    constants->shadowRange.v[2] = shadowHigh.v[2] - shadowLow.z;
}

// 0x71017798a0
void Unk_17798a0(Unk_1779480_Buffer* self,
                 const f32* projection,
                 const Unk_1779480_Info* info,
                 bool reverse,
                 bool centered) {
    static Unk_1779480_Info defaults;
    if (self->allocator == nullptr || self->capacity < 1)
        return;
    u64 size = self->allocator->Unk_Align(0x80);
    if (info == nullptr)
        info = &defaults;
    self->field_0 = self->allocator->Unk_Allocate(size << self->field_b9);
    if (self->allocator->field_38 != nullptr) {
        u8* memory = self->allocator->field_38 + self->field_0;
        if (self->field_b9) {
            Unk_1779480_Info shadow = *info;
            shadow.color.high.rgb = info->color.low.rgb;
            shadow.color.alpha = 0xff;
            shadow.shadowColor.high.rgb = info->shadowColor.low.rgb;
            Unk_1779ad0(self, memory, projection, &shadow);
            memory = self->allocator->field_38 + (size + self->field_0);
        }
        Unk_1779ad0(self, memory, projection, info);
    }
    Unk_1779c50(self, info, reverse, centered);
    self->field_8 = info->flags;
    if (info->shadow != nullptr)
        self->field_8 |= 2;
    if (info->transforms != nullptr)
        self->field_8 |= 4;
}
