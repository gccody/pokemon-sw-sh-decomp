// Scope: common
// Which of the paths through a decision tree that fit is taken. Placeholder
// names.
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"

struct Unk_35bcd0_Self_8 {
    u32 field_0;
    u32 field_4;
    u16 field_8;  // its weight
    u16 field_a;
};
PKMN_SIZE_ASSERT(Unk_35bcd0_Self_8, 0xc);

struct Unk_35b870_Self {
    u64 _0;
    Unk_35bcd0_Self_8* field_8;
};

// The ends of the paths that fit, with what Unk_35b700 counts of them.
struct Unk_35b870_Found {
    Unk_35b870_Found() : field_0(), field_10(0), field_14(0), field_18(0) {}
    ~Unk_35b870_Found() { field_0.Term(); }

    Unk_GrowArray<Unk_35bcd0_Self_8*, Unk_PoolDefault, 4> field_0;
    u32 field_10;  // those of weight 100
    u32 field_14;  // those of weight 0
    u32 field_18;  // the sum of the weights
};
PKMN_SIZE_ASSERT(Unk_35b870_Found, 0x20);

// How it was chosen.
struct Unk_35b870_Result {
    void Set(u8 kind, u32 count, u32 total) {
        field_0 = kind;
        field_4 = count;
        field_8 = total;
    }

    u8 field_0;
    u32 field_4;
    u32 field_8;
};

void Unk_35ba80(void* a0, void* a1, void* a2, u32 a3, u64 a4, u32 a5, u64 a6, u64 a7);

extern u64 Unk_24bbc28;

// A number from 0 to 0x7fffffff.
static inline s32 Unk_35b870_Random() {
    Unk_24bbc28 = Unk_24bbc28 * 0x5851f42d4c957f2d + 1;
    return static_cast<s32>(Unk_24bbc28 >> 33);
}

// 0x710035b870: one of those of weight 100 if there are any, else one by
// weight, else one of those of weight 0.
Unk_35bcd0_Self_8* Unk_35b870(void* a0, void* a1, u32 a2, u32 a3, u32 a4, void* a5, u64 a6, u64 a7) {
    Unk_35b870_Self* self = static_cast<Unk_35b870_Self*>(a0);
    Unk_35b870_Result* result = static_cast<Unk_35b870_Result*>(a5);
    Unk_35b870_Found found;
    Unk_35ba80(self, self->field_8, a1, a2, reinterpret_cast<u64>(&found), a3, a6, a7);
    u32 count = found.field_0.Length();
    if (count == 0) {
        result->field_0 = 4;
        return nullptr;
    }
    if (found.field_10 != 0) {
        u32 index = Unk_35b870_Random() % found.field_10;
        for (auto it = found.field_0.Begin(); it != found.field_0.End(); ++it) {
            if ((*it)->field_8 == 100) {
                if (index == 0) {
                    result->Set(1, found.field_10, count);
                    return *it;
                }
                --index;
            }
        }
    } else {
        u32 unweighted = found.field_14;
        u32 random = Unk_35b870_Random();
        if (count > unweighted) {
            random = random % found.field_18;
            for (auto it = found.field_0.Begin(); it != found.field_0.End(); ++it) {
                if (random < (*it)->field_8) {
                    result->Set(2, count - unweighted, count);
                    return *it;
                }
                random -= (*it)->field_8;
            }
        } else {
            u32 index = random % unweighted;
            for (auto it = found.field_0.Begin(); it != found.field_0.End(); ++it) {
                if ((*it)->field_8 == 0) {
                    if (index == 0) {
                        result->Set(3, unweighted, count);
                        return *it;
                    }
                    --index;
                }
            }
        }
    }
    return nullptr;
}
