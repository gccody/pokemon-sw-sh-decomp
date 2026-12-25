// Scope: common
// Swaps what was filled with what was read, which is empty after that.
// Written from the executable. Placeholder names.
#include <nn/os.h>
#include <types.h>
#include <utility>

struct Unk_6c57b0_Item {
    virtual void vf0();
    u8 _8[0x178];
};

struct Unk_6c57b0_List {
    u8 _0[0x40];
    Unk_6c57b0_Item* field_40;
    u64 field_48;
    void Clear() {
        u64 n = field_48;
        Unk_6c57b0_Item* it = field_40;
        while (n != 0) {
            --n;
            it->vf0();
            ++it;
        }
        field_48 = 0;
    }
};
PKMN_OFFSET_ASSERT(Unk_6c57b0_List, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6c57b0_List, field_48, 0x48);

struct Unk_6c57b0_Range {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_6c57b0_Range, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6c57b0_Range, field_10, 0x10);

struct Unk_6c57b0_Buffer {
    Unk_6c57b0_List* field_0;
    Unk_6c57b0_Range field_8;
};
PKMN_OFFSET_ASSERT(Unk_6c57b0_Buffer, field_8, 0x8);

struct Unk_6c57b0_T {
    u8 _0[0x60];
    nn::os::MutexType field_60;
    Unk_6c57b0_Buffer field_80;
    Unk_6c57b0_Buffer field_a0;
};
PKMN_OFFSET_ASSERT(Unk_6c57b0_T, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6c57b0_T, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_6c57b0_T, field_a0, 0xa0);

// 0x71006c57b0
Unk_6c57b0_List* Unk_6c57b0(Unk_6c57b0_T* self) {
    nn::os::LockMutex(&self->field_60);
    Unk_6c57b0_List* last = self->field_80.field_0;
    std::swap(self->field_80.field_0, self->field_a0.field_0);
    std::swap(self->field_80.field_8, self->field_a0.field_8);
    self->field_a0.field_0->Clear();
    Unk_6c57b0_List* now = self->field_80.field_0;
    nn::os::UnlockMutex(&self->field_60);
    return now;
}
