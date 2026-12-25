// Scope: common
// Sums over the way between two nodes of a graph, found by their hashes.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include <map>

struct Unk_dd6f50_Edge {
    u8 _0[0x74];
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
    std::map<u64, u64> field_38;
};
PKMN_OFFSET_ASSERT(Unk_dd6f50_Self, field_38, 0x38);

u32 Unk_dd5280(void* self, u32 from, u32 to, u64 edges, u32 count);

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
