// Scope: common
// The lookups in the tables of two resources (Unk_23d18c8 and Unk_23d1938):
// the colours of a number, and the places a name has.
// Placeholder names: rename once the classes are known.
#include <algorithm>

#include <arm_neon.h>
#include <types.h>

#include "field/content/Unk_e3b230.h"

struct Unk_b83a30_File {
    u8 _0[0x190];
    const u8* field_190;
};
PKMN_OFFSET_ASSERT(Unk_b83a30_File, field_190, 0x190);
struct Unk_b83a30_Self {
    u8 _0[0x68];
    const Unk_b83a30_File* field_68;
};
PKMN_OFFSET_ASSERT(Unk_b83a30_Self, field_68, 0x68);

// A colour of three bytes, as floats up to 1.
static inline float32x4_t Unk_b83a30_Colour(const Unk_Table* entry, u16 field) {
    const f32 r = entry->Get<u8>(field, 0) / 255.0f;
    const f32 g = entry->Get<u8>(field + 2, 0) / 255.0f;
    const f32 b = entry->Get<u8>(field + 4, 0) / 255.0f;
    return float32x4_t{r, g, b, 0.0f};
}

// The colours of the number, null for one that isn't listed.
static inline const Unk_Table* Unk_b83a30_Find(const Unk_b83a30_Self* self, u32 number) {
    const Unk_e3b230_Tables* entries =
        Unk_e3b230_GetRequired<Unk_e3b230_Tables>(Unk_e3b230_Root(self->field_68->field_190), 4);
    const auto it =
        std::find_if(entries->begin(), entries->end(),
                     [number](const Unk_Table* entry) { return entry->Get<u16>(4, 0) == number; });
    if (it == entries->end())
        return nullptr;
    return *it;
}

// One of the two colours of a number: black for one that isn't listed.
// 0x7100b83a30
float32x4_t Unk_b83a30(const Unk_b83a30_Self* self, u32 number, u32 which) {
    if (const Unk_Table* entry = Unk_b83a30_Find(self, number)) {
        switch (which) {
            case 0:
                return Unk_b83a30_Colour(entry, 6);
            case 1:
                return Unk_b83a30_Colour(entry, 0xc);
        }
    }
    return float32x4_t{0.0f, 0.0f, 0.0f, 0.0f};
}

// One of the places of a name: whose it is, its number from 1 on, and five
// vectors of whole numbers.
struct Unk_b83f10_Vector {
    s32 field_0[3];
};
struct Unk_b83f10_Place {
    u64 field_0;
    u32 field_8;
    Unk_b83f10_Vector field_c[5];
};
PKMN_SIZE_ASSERT(Unk_b83f10_Place, 0x48);

static inline s32 Unk_b83f10_Number(const Unk_Table* place, u16 field, u32 i) {
    const u8* data = reinterpret_cast<const u8*>(place);
    const u8* vtable = data - *reinterpret_cast<const s32*>(data);
    return reinterpret_cast<const Unk_b83f10_Vector*>(data +
                                                      *reinterpret_cast<const u16*>(vtable + field))
        ->field_0[i];
}

bool Unk_b83f10(void* self, u32 index, Unk_b83f10_Place* out);

// The place with this number of the names in the group.
// 0x7100b83d60
bool Unk_b83d60(void* self, u64 name, u32 number, Unk_b83f10_Place* out) {
    u32 before = 0;
    for (const Unk_Table* group :
         *Unk_e3b230_Root(Unk_ead710(self))->GetPointer<Unk_e3b230_Tables>(4)) {
        const u32 count = group->GetPointer<Unk_e3b230_Tables>(6)->m_size;
        if (group->Get<u64>(4, 0) == name || group->Get<u64>(8, 0) == name ||
            group->Get<u64>(0xa, 0) == name) {
            if (count < number)
                return false;
            return Unk_b83f10(self, before + number - 1, out);
        }
        before += count;
    }
    return false;
}

// The place with this index, counted over all the groups.
// NON_MATCHING: two registers are the other way round (the end of the groups
// and the offset to one). Finding the place in a helper first gets them right,
// but then the way out without groups is a second copy of the other.
// 0x7100b83f10
bool Unk_b83f10(void* self, u32 index, Unk_b83f10_Place* out) {
    const Unk_e3b230_Tables* groups =
        Unk_e3b230_GetRequired<Unk_e3b230_Tables>(Unk_e3b230_Root(Unk_ead710(self)), 4);
    for (const Unk_Table* group : *groups) {
        const Unk_e3b230_Tables* places = Unk_e3b230_GetRequired<Unk_e3b230_Tables>(group, 6);
        u32 i = 0;
        for (auto place = places->begin(); place != places->end(); ++place) {
            if (index == 0) {
                out->field_0 = group->Get<u64>(4, 0);
                out->field_8 = i + 1;
                out->field_c[0].field_0[0] = Unk_b83f10_Number(*place, 4, 0);
                out->field_c[0].field_0[1] = Unk_b83f10_Number(*place, 4, 1);
                out->field_c[0].field_0[2] = Unk_b83f10_Number(*place, 4, 2);
                out->field_c[1].field_0[0] = Unk_b83f10_Number(*place, 6, 0);
                out->field_c[1].field_0[1] = Unk_b83f10_Number(*place, 6, 1);
                out->field_c[1].field_0[2] = Unk_b83f10_Number(*place, 6, 2);
                out->field_c[2].field_0[0] = Unk_b83f10_Number(*place, 8, 0);
                out->field_c[2].field_0[1] = Unk_b83f10_Number(*place, 8, 1);
                out->field_c[2].field_0[2] = Unk_b83f10_Number(*place, 8, 2);
                out->field_c[3].field_0[0] = Unk_b83f10_Number(*place, 0xa, 0);
                out->field_c[3].field_0[1] = Unk_b83f10_Number(*place, 0xa, 1);
                out->field_c[3].field_0[2] = Unk_b83f10_Number(*place, 0xa, 2);
                out->field_c[4].field_0[0] = Unk_b83f10_Number(*place, 0xc, 0);
                out->field_c[4].field_0[1] = Unk_b83f10_Number(*place, 0xc, 1);
                out->field_c[4].field_0[2] = Unk_b83f10_Number(*place, 0xc, 2);
                return true;
            }
            ++i;
            --index;
        }
    }
    return false;
}
