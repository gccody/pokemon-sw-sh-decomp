// Scope: common
// NintendoWare Font: a buffer of characters. Each one gets a record; before drawing, the records
// are sorted by texture and written to the constant buffers, the shadows before the characters.
// Placeholder names.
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
