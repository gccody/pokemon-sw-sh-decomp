// Scope: common
// Sums over the way between two nodes of a graph, found by their hashes.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <iterator>
#include <map>
#include <vector>

#include <types.h>

#include "gflib3/Unk_VectorMath.h"

// A node, or a point between two.
struct Unk_dd6f50_Point {
    u8 _0[0x10];
    float32x4_t field_10;  // its place
};

struct Unk_dd6f50_Edge {
    const Unk_dd6f50_Point* field_0;
    const Unk_dd6f50_Point* field_8;
    std::vector<const Unk_dd6f50_Point*> field_10;  // the points on the way
    u8 _28[0x4c];
    f32 field_74;
    s32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_dd6f50_Edge, field_74, 0x74);

struct Unk_dd6f50_Self {
    // The index of a node among the map's.
    u32 Unk_IndexOf(u64 hash) const {
        u32 index = 0;
        for (auto it = field_38.begin(); it != field_38.end(); ++it) {
            if (it->first == hash)
                return index;
            ++index;
        }
        return static_cast<u32>(-1);
    }

    u8 _0[0x38];
    std::map<u64, const Unk_dd6f50_Point*> field_38;
};
PKMN_OFFSET_ASSERT(Unk_dd6f50_Self, field_38, 0x38);

u32 Unk_dd5280(void* self, u32 from, u32 to, u64 edges, u32 count);

// 0x7100dd4f30
f32 Unk_dd4f30(void* a0, void* a1, void* a2) {
    Unk_dd6f50_Self* self = static_cast<Unk_dd6f50_Self*>(a0);
    u32 from = self->Unk_IndexOf(*static_cast<u64*>(a1));
    u32 to = self->Unk_IndexOf(*static_cast<u64*>(a2));
    if (from == static_cast<u32>(-1))
        return -1.0f;
    if (to == static_cast<u32>(-1))
        return -1.0f;
    Unk_dd6f50_Edge* edges[16] = {};
    u32 count = Unk_dd5280(self, from, to, reinterpret_cast<u64>(edges), 16);
    if (count == 0)
        return -1.0f;
    float32x4_t place = std::next(self->field_38.begin(), static_cast<s32>(from))->second->field_10;
    f32 sum = 0.0f;
    for (u32 i = 0; i < count; ++i) {
        const Unk_dd6f50_Edge* edge = edges[i];
        for (u32 at = 0; at < static_cast<u32>(edge->field_10.size()); ++at) {
            const float32x4_t next = edge->field_10[at]->field_10;
            sum += Unk_Length(next - place);
            place = next;
        }
        // The place stays that of the last point here.
        sum += Unk_Length(edge->field_8->field_10 - place);
    }
    return sum;
}

// 0x7100dd6f50
f32 Unk_dd6f50(void* a0, void* a1, void* a2) {
    Unk_dd6f50_Self* self = static_cast<Unk_dd6f50_Self*>(a0);
    u32 from = self->Unk_IndexOf(*static_cast<u64*>(a1));
    u32 to = self->Unk_IndexOf(*static_cast<u64*>(a2));
    if (from == static_cast<u32>(-1))
        return 0.0f;
    if (to == static_cast<u32>(-1))
        return 0.0f;
    Unk_dd6f50_Edge* edges[16] = {};
    u32 count = Unk_dd5280(self, from, to, reinterpret_cast<u64>(edges), 16);
    u32 i = 0;
    f32 sum = 0.0f;
    for (; i < count; ++i)
        sum += edges[i]->field_74;
    return sum;
}

// 0x7100dd7130
u32 Unk_dd7130(void* a0, void* a1, void* a2) {
    Unk_dd6f50_Self* self = static_cast<Unk_dd6f50_Self*>(a0);
    u32 from = self->Unk_IndexOf(*static_cast<u64*>(a1));
    u32 to = self->Unk_IndexOf(*static_cast<u64*>(a2));
    if (from == static_cast<u32>(-1))
        return 0;
    if (to == static_cast<u32>(-1))
        return 0;
    Unk_dd6f50_Edge* edges[16] = {};
    u32 count = Unk_dd5280(self, from, to, reinterpret_cast<u64>(edges), 16);
    u32 sum = 0;
    for (u32 i = 0; i < count; ++i)
        sum += edges[i]->field_78;
    return sum;
}
