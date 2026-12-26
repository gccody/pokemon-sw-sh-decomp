// Scope: common
// Tells how well a move worked: for all targets at once, or by name for each
// group of targets. Placeholder names.
#include "battle/battle_engine/Unk_804630.h"

struct Unk_812bf0;
void Unk_812bd0(Unk_812bf0*);
void Unk_812c50_add(Unk_812bf0*, u8);
const u8* Unk_812bf0_get(Unk_812bf0*, u32);
void Unk_816320(u64, u16, ...);
void Unk_8150c0(u64, u32, ...);
u8 Unk_80d940_call(void*, void*);

struct Unk_812bf0 {
    u8 _0[0x8];
    u8 count;
    u8 items[30];
};
PKMN_SIZE_ASSERT(Unk_812bf0, 0x27);

struct Unk_811d90_Self {
    u64 field_0;
    void* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_811d90_Self, field_18, 0x18);

template <u32 kText>
static inline void Unk_80e310_Tell(Unk_811d90_Self* self, Unk_812bf0* list, u8 count) {
    switch (count) {
        case 1:
            Unk_816320(self->field_18, 0xba, kText + 0, *Unk_812bf0_get(list, 0), -0x10000);
            break;
        case 2:
            Unk_816320(self->field_18, 0xba, kText + 4, *Unk_812bf0_get(list, 0),
                       *Unk_812bf0_get(list, 1), -0x10000);
            break;
        case 3:
            Unk_816320(self->field_18, 0xba, kText + 8, *Unk_812bf0_get(list, 0),
                       *Unk_812bf0_get(list, 1), *Unk_812bf0_get(list, 2), -0x10000);
            break;
        case 4:
            Unk_816320(self->field_18, 0xba, kText + 12, *Unk_812bf0_get(list, 0),
                       *Unk_812bf0_get(list, 1), *Unk_812bf0_get(list, 2), *Unk_812bf0_get(list, 3),
                       -0x10000);
            break;
    }
}

static inline void Unk_80e310_Cry(Unk_811d90_Self* self, const Unk_7ee6b0* user) {
    if (Unk_80d940_call(self->field_8, const_cast<Unk_7ee6b0*>(user)) == 0xff) {
        const u8 id = Unk_7ee6b0_getField7d(user);
        Unk_8150c0(self->field_18, 0xaf, id, 1, 1, 0x106, id, 0);
    }
}

// 0x710080e310
void Unk_80e310(Unk_811d90_Self* self,
                const Unk_7ee6b0* user,
                u32 count,
                const s32* ratios,
                const Unk_7ee6b0* const* targets,
                bool named) {
    u8 good = 0;
    u8 bad = 0;
    for (u32 i = 0; i < count; ++i) {
        if (ratios[i] > 7)
            ++good;
        else if (ratios[i] < 7)
            ++bad;
    }
    if (named) {
        if (good) {
            Unk_812bf0 list;
            Unk_812bd0(&list);
            for (u32 i = 0; i < count; ++i) {
                if (ratios[i] > 7)
                    Unk_812c50_add(&list, Unk_7ee6b0_getField7d(targets[i]));
            }
            Unk_80e310_Tell<8>(self, &list, good);
            Unk_80e310_Cry(self, user);
        }
        if (bad) {
            Unk_812bf0 list;
            Unk_812bd0(&list);
            for (u32 i = 0; i < count; ++i) {
                if (ratios[i] < 7)
                    Unk_812c50_add(&list, Unk_7ee6b0_getField7d(targets[i]));
            }
            Unk_80e310_Tell<0x18>(self, &list, bad);
        }
    } else if (good) {
        Unk_816320(self->field_18, 0xb9, 0x5c, -0x10000);
        Unk_80e310_Cry(self, user);
    } else if (bad) {
        Unk_816320(self->field_18, 0xb9, 0x5d, -0x10000);
    }
}
