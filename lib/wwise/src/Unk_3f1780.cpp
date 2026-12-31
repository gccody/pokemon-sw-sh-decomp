// Scope: common
// The overlap of two boxes around points, handed to a tree. Written from the executable.
// Placeholder names.
#include "Unk_3f1060.h"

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

void Unk_3f1870(void*, void*);
// What the search does with a triangle it finds: its plane goes into the list,
// once, if it has the bits asked for.
struct Unk_3f1780_Hit {
    Unk_3f1060* a;
    u32 b;

    bool operator()(Unk_3eb700_Triangle* triangle) {
        if (!triangle->field_58->field_28 && (b & triangle->field_58->field_10) != 0) {
            triangle->field_58->field_28 = true;
            Unk_3eb700_Plane* plane = triangle->field_58;
            Unk_3eb700_Plane** added = a->field_0.AddLast();
            if (added != nullptr)
                *added = plane;
        }
        return true;
    }
};

static inline bool Unk_Overlap(Unk_3f1060_Tree::Rect* a, Unk_3f1060_Tree::Rect* b) {
    for (int i = 0; i < 3; ++i) {
        if (a->m_min[i] > b->m_max[i] || b->m_min[i] > a->m_max[i])
            return false;
    }
    return true;
}

// 0x71003f2600
bool Unk_3f2600(Unk_3f1060_Tree* tree, Unk_3f1060_Tree::Node* node,
                Unk_3f1060_Tree::Rect* rect, int& found, Unk_3f1780_Hit& hit) {
    if (node->m_level > 0) {
        for (int i = 0; i < node->m_count; ++i) {
            if (Unk_Overlap(rect, &node->m_branch[i].m_rect)) {
                if (!Unk_3f2600(tree, node->m_branch[i].m_child, rect, found, hit))
                    return false;
            }
        }
    } else {
        for (int i = 0; i < node->m_count; ++i) {
            if (Unk_Overlap(rect, &node->m_branch[i].m_rect)) {
                void*& id = node->m_branch[i].m_data;
                ++found;
                if (!hit(static_cast<Unk_3eb700_Triangle*>(id)))
                    return false;
            }
        }
    }
    return true;
}

// 0x71003f1780
void Unk_3f1780(void* a0, void* a1, void* a2) {
    Unk_3f1060* self = static_cast<Unk_3f1060*>(a0);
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
        self->field_0.RemoveAll();
        hit.a = self;
        hit.b = id;
        Unk_3f1060_Tree* tree = self->field_80;
        d.x0 = x0;
        d.y0 = y0;
        d.z0 = z0;
        d.x1 = x1;
        d.y1 = y1;
        d.z1 = z1;
        int n = 0;
        Unk_3f2600(tree, tree->m_root, reinterpret_cast<Unk_3f1060_Tree::Rect*>(&d), n, hit);
        if (self->field_88 > 1)
            Unk_3f1870(&self->field_10, &self->field_0);
    }
}
