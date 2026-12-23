// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"

namespace {
struct Unk_3e4b00_Pair {
    u64 field_0;
    u64 field_8;
};
struct Unk_3e4b00_Info {
    u32 _0[3];
};
struct Unk_3e4b00_Format {
    u32 _0[5];
};
struct Unk_3e4b00_Data {
    void* field_0;
    bool field_8;

    ~Unk_3e4b00_Data() { Free(); }
    void Free() {
        if (field_0 != nullptr && field_8) {
            Unk_Pool2385820::Free(field_0);
            field_8 = false;
        }
        field_0 = nullptr;
    }
    void Transfer(Unk_3e4b00_Data& other) {
        Free();
        field_0 = other.field_0;
        field_8 = true;
        other.field_0 = nullptr;
        other.field_8 = false;
    }
};
struct Unk_3e4b00_Item {
    u32 field_0;
    Unk_3e4b00_Pair field_8;
    Unk_3e4b00_Info field_18;
    Unk_3e4b00_Format field_24;
    Unk_3e4b00_Data field_38;

    Unk_3e4b00_Item& operator=(Unk_3e4b00_Item& other) {
        field_8 = other.field_8;
        field_0 = other.field_0;
        field_18 = other.field_18;
        field_24 = other.field_24;
        field_38.Transfer(other.field_38);
        return *this;
    }
};
PKMN_SIZE_ASSERT(Unk_3e4b00_Item, 0x48);
PKMN_OFFSET_ASSERT(Unk_3e4b00_Item, field_38, 0x38);
struct Unk_3e4b00_ItemKey {
    static u32& Get(Unk_3e4b00_Item& item) { return item.field_0; }
};
struct Unk_3e4b00_Items : Unk_SortedKeyArray<u32, Unk_3e4b00_Item, Unk_3e4b00_ItemKey, Unk_Pool2385820> {
    Iterator Erase(Iterator& it) {
        Unk_3e4b00_Item* last = this->field_0 + this->field_8 - 1;
        for (Iterator p = it; p.item < last; ++p)
            p.item[0] = p.item[1];
        last->~Unk_3e4b00_Item();
        this->field_8--;
        return it;
    }
    void Unset(u32 key) {
        bool found;
        Unk_3e4b00_Item* item = this->BinarySearch(key, found);
        if (found) {
            Iterator it;
            it.item = item;
            Erase(it);
        }
    }
};
}
struct Unk_3f4c80_Result {
    u32 field_0;
    Unk_3e4b00_Items field_8;
};
PKMN_SIZE_ASSERT(Unk_3f4c80_Result, 0x18);
struct Unk_3e4b00_ResultKey {
    static u32& Get(Unk_3f4c80_Result& item) { return item.field_0; }
};
struct Unk_3e4b00_Self_58 {
    u8 _0[0xe0];
    Unk_SortedKeyArray<u32, Unk_3f4c80_Result, Unk_3e4b00_ResultKey, Unk_Pool2385820> field_e0;
};
PKMN_OFFSET_ASSERT(Unk_3e4b00_Self_58, field_e0, 0xe0);
struct Unk_3e4b00_Self {
    u32 field_0;
    u8 _4[0x44];
    u32 field_48;
    u64 field_50;
    Unk_3e4b00_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_3e4b00_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3e4b00_Self, field_58, 0x58);
struct Unk_397bc0_Result {
    u8 _0[0x38];
    void** field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_40, 0x40);
Unk_397bc0_Result* Unk_397bc0(void*, u64);
void* Unk_3f4c80(void*, u32);
extern void* Unk_24bbbd8;

// 0x71003e4b00
void Unk_3e4b00(void* a0) {
    Unk_3e4b00_Self* self = static_cast<Unk_3e4b00_Self*>(a0);
    Unk_3f4c80_Result* p1;
    if (self->field_50 != static_cast<u64>(-1)) {
        Unk_397bc0_Result* r0 = Unk_397bc0(Unk_24bbbd8, self->field_50);
        if (r0->field_40 < 6) {
            return;
        }
        void* p0 = r0->field_38[5];
        if (p0 == nullptr) {
            return;
        }
        p1 = static_cast<Unk_3f4c80_Result*>(Unk_3f4c80(p0, self->field_48));
    } else {
        p1 = self->field_58->field_e0.Exists(self->field_48);
    }
    if (p1 != nullptr) {
        p1->field_8.Unset(self->field_0);
    }
}
