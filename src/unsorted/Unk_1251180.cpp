// Scope: common
// A callable the shop keeps: shows an item's price and how many can still be
// bought, at most one a free place. Placeholder names.
#include <types.h>

void Unk_7a9fd0(u64, u32, u32);

struct Unk_1251180_Shop {
    // The places taken.
    s32 Unk_Count() const {
        s32 count = 0;
        for (u32 i = 0; i < 10; ++i)
            if (field_98[i] != 0)
                ++count;
        return count;
    }

    u8 _0[0x80];
    u64 field_80;
    u8 _88[0x10];
    u32 field_98[10];
};
PKMN_OFFSET_ASSERT(Unk_1251180_Shop, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1251180_Shop, field_98, 0x98);

struct Unk_1251180_Callable {
    void operator()(u32 price, u32 count) const {
        const s32 taken = field_0->Unk_Count();
        if (10ul - taken < count)
            count = 10 - taken;
        Unk_7a9fd0(field_0->field_80, price, count);
    }

    Unk_1251180_Shop* field_0;
};
PKMN_SIZE_ASSERT(Unk_1251180_Callable, 0x8);

// 0x7101251180
void Unk_1251180(const Unk_1251180_Callable* self, u32&& price, u32&& count) {
    (*self)(price, count);
}
