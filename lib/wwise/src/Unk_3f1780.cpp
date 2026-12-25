// Scope: common
// The overlap of two boxes around points, handed to a tree. Written from the executable.
// Placeholder names.
#include <types.h>

struct Unk_3f1780_V3 {
    f32 x, y, z;
};

struct Unk_3f1780_Box {
    f32 x0, y0, z0, x1, y1, z1;
};

static inline f32 Unk_3f1780_Min(f32 a, f32 b) {
    return a < b ? a : b;
}

static inline f32 Unk_3f1780_Max(f32 a, f32 b) {
    return a > b ? a : b;
}

struct Unk_3f1780_Self {
    u64 _0;
    u32 field_8;
    u32 _c;
    u8 field_10[0x70];
    struct {
        u64 _0;
        void* field_8;
    }* field_80;
    u32 field_88;
    f32 field_8c;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_3f1780_Self, field_8, 0x8);

void Unk_3f2600(u64, void*, void*, void*, void*);
void Unk_3f1870(void*, void*);
struct Unk_3f1780_Hit {
    Unk_3f1780_Self* a;
    u32 b;
};

// 0x71003f1780
void Unk_3f1780(void* a0, void* a1, void* a2) {
    Unk_3f1780_Self* self = static_cast<Unk_3f1780_Self*>(a0);
    const Unk_3f1780_V3& p = *static_cast<const Unk_3f1780_V3*>(a1);
    const Unk_3f1780_V3& q = *static_cast<const Unk_3f1780_V3*>(a2);
    f32 h = self->field_8c * 0.5f;
    Unk_3f1780_Box a;
    Unk_3f1780_Box b;
    a.x1 = p.x + h;
    a.y1 = p.y + h;
    a.z1 = p.z + h;
    a.x0 = p.x - h;
    a.y0 = p.y - h;
    a.z0 = p.z - h;
    b.x1 = q.x + h;
    b.y1 = q.y + h;
    b.z1 = q.z + h;
    b.x0 = q.x - h;
    b.y0 = q.y - h;
    b.z0 = q.z - h;
    f32 x1, y1, z1, x0, y0, z0;
    x1 = Unk_3f1780_Min(b.x1, a.x1);
    y1 = Unk_3f1780_Min(b.y1, a.y1);
    z1 = Unk_3f1780_Min(b.z1, a.z1);
    x0 = Unk_3f1780_Max(b.x0, a.x0);
    y0 = Unk_3f1780_Max(b.y0, a.y0);
    z0 = Unk_3f1780_Max(b.z0, a.z0);
    if (x0 < x1 && y0 < y1 && z0 < z1) {
        Unk_3f1780_Box d;
        Unk_3f1780_Hit hit;
        u32 id = self->field_90;
        self->field_8 = 0;
        hit.a = self;
        hit.b = id;
        auto* tree = self->field_80;
        d.x0 = x0;
        d.y0 = y0;
        d.z0 = z0;
        d.x1 = x1;
        d.y1 = y1;
        d.z1 = z1;
        u32 n = 0;
        Unk_3f2600(reinterpret_cast<u64>(tree), tree->field_8, &d, &n, &hit);
        if (self->field_88 > 1)
            Unk_3f1870(self->field_10, self);
    }
}
