// Scope: common
#include <types.h>

struct Unk_30ec40_Item {
    u32 field_0;
    s32 field_4;
    u8 _8[8];
};
struct Unk_237c860 {
    u8 _0[0xe8];
    Unk_30ec40_Item* field_e8;
    u32 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_237c860, field_e8, 0xe8);

extern u64 Unk_24bbc28;  // the state of the random numbers

namespace {
inline u32 Unk_30e870_Random() {
    Unk_24bbc28 = Unk_24bbc28 * 0x5851f42d4c957f2d + 1;
    return static_cast<u32>(Unk_24bbc28 >> 33);
}
}  // namespace

// One of the items at or after `offset`, picked at random: any but the last
// one, or only those whose field_0 is `key`. Returns how far it is from the
// first one.
// 0x710030e870
u32 Unk_30e870(void* a0, u32 offset, u32 key, bool skip, void* a4) {
    Unk_237c860* self = static_cast<Unk_237c860*>(a0);
    u32* out = static_cast<u32*>(a4);
    Unk_30ec40_Item* items = self->field_e8;
    u32 count = self->field_f0;
    u32 last = count - 1;
    u32 i = skip ? 1 : 0;
    if (last > i) {
        u32 limit = items[0].field_4 + offset;
        do {
            if (static_cast<u32>(items[i].field_4) >= limit)
                break;
            ++i;
        } while (last > i);
    }

    u32 found = 0;
    if (key > 0) {
        u32 j = i;
        if (j == 0) {  // the first one always counts
            found = 1;
            j = 1;
        }
        for (; j < last; ++j) {
            if (items[j].field_0 == key)
                ++found;
        }
    } else {
        found = last - i;
    }
    if (found == 0) {
        *out = items[0].field_0;
        return 0;
    }

    u32 pick = Unk_30e870_Random() % found;
    if (key > 0) {
        if (i == 0) {
            if (pick == 0)
                goto done;
            --pick;
            i = 1;
        }
        do {
            if (items[i].field_0 == key) {
                if (pick == 0)
                    goto done;
                --pick;
            }
            ++i;
        } while (i < count);
        i = 0;
    } else {
        i += pick;
    }
done:
    *out = items[i].field_0;
    return self->field_e8[i].field_4 - self->field_e8[0].field_4;
}
// 0x710030ec40
s32 Unk_30ec40(Unk_237c860* self, s32 a1) {
    Unk_30ec40_Item* items = self->field_e8;
    s32 target = items->field_4 + a1;
    Unk_30ec40_Item* best = nullptr;
    s32 distance;
    for (u32 i = 0; i < self->field_f0 - 1; ++i) {
        s32 d = items[i].field_4 - target;
        d = d >= 0 ? d : -d;
        if (best == nullptr || d < distance) {
            best = &items[i];
            distance = d;
        }
    }
    return best->field_4 - items->field_4;
}
