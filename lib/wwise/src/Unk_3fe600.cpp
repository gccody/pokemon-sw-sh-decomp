// Scope: common
#include <types.h>
u32 Unk_3047c0(int poolId, void* ptr);
void Unk_3ff370(void* a0, u32 a1, u32 a2);
void Unk_3ffd90(void* a0);
extern int Unk_2385a38;
struct Unk_3fe600_Item {
    u8 _0[8];
    u64 field_8;
    Unk_3fe600_Item* field_10;
    u32 field_18;
    u32 field_1c;
    s32 field_20;
    u16 field_24;
};
struct Unk_3fe600_List {
    u32 field_0;
    Unk_3fe600_Item* field_8;
    Unk_3fe600_Item* field_10;

    void AddLast(Unk_3fe600_Item* item) {
        item->field_10 = nullptr;
        if (field_10 == nullptr)
            field_10 = item;
        else
            field_8->field_10 = item;
        field_8 = item;
        ++field_0;
    }
};
struct Unk_3fe600_Self {
    u8 _0[8];
    Unk_3fe600_List field_8;
    u32 field_20;
    u32 field_24;
    u8 _28[0x10];
    u8 field_38[0x300];
    u32 field_338;
    u8 _33c[0x24];
    void* field_360;
};
// 0x71003fe600
u32 Unk_3fe600(Unk_3fe600_Self* self, Unk_3fe600_Item* a1) {
    u16 count = --a1->field_24;
    if (count == 0) {
        if (a1->field_20 != -1) {
            self->field_20 += a1->field_18;
            self->field_8.AddLast(a1);
        } else {
            self->field_24 -= a1->field_1c;
            Unk_3ff370(self->field_38, static_cast<u32>(a1->field_8) - self->field_338, a1->field_1c);
            Unk_3047c0(Unk_2385a38, a1);
        }
        Unk_3ffd90(self->field_360);
    }
    return count;
}
