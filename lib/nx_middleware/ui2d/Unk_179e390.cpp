// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's 2D user interface: the entries of two lists added to an array.
#include <string.h>
#include <types.h>

#include "nx_middleware/gfx/Unk_179cc10.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// field_0 entries of the first kind, then field_4 of the second
struct Unk_179e390_Array {
    s32 field_0, field_4;
    void** field_8;

    Unk_179e390_Array() : field_0(0), field_4(0), field_8(nullptr) {}
};
PKMN_OFFSET_ASSERT(Unk_179e390_Array, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_179e390_Array, field_8, 0x8);

struct Unk_179e390_Self {
    u8 _0[0x58];
    Unk_179e390_Array* field_58;
};
PKMN_OFFSET_ASSERT(Unk_179e390_Self, field_58, 0x58);

struct Unk_179e390_Item0 {
    void* field_0;
    u8 _8[0x18];
    Unk_179cc10_ListNode field_20;
};
PKMN_OFFSET_ASSERT(Unk_179e390_Item0, field_20, 0x20);

struct Unk_179e390_Item1 {
    void* field_0;
    Unk_179cc10_ListNode field_8;
};
PKMN_OFFSET_ASSERT(Unk_179e390_Item1, field_8, 0x8);

struct Unk_179e390_Source {
    u8 _0[0x38];
    Unk_179cc10_List field_38;
    s32 field_48;
    u8 _4c[4];
    Unk_179cc10_List field_50;
    s32 field_60;

    void* Unk_Get0(int index) {
        Unk_179cc10_ListNode* node = field_38.begin();
        for (int i = 0; i < index; ++i)
            node = node->next;
        return reinterpret_cast<Unk_179e390_Item0*>(reinterpret_cast<u8*>(node) -
                                                    __builtin_offsetof(Unk_179e390_Item0, field_20))
            ->field_0;
    }
    void* Unk_Get1(int index) {
        int i = 0;
        for (Unk_179cc10_ListNode* node = field_50.begin(); field_50.end() != node;
             node = node->next, ++i) {
            if (i == index)
                return reinterpret_cast<Unk_179e390_Item1*>(
                           reinterpret_cast<u8*>(node) -
                           __builtin_offsetof(Unk_179e390_Item1, field_8))
                    ->field_0;
        }
        return nullptr;
    }
};
PKMN_OFFSET_ASSERT(Unk_179e390_Source, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_179e390_Source, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_179e390_Source, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_179e390_Source, field_60, 0x60);

template <class T>
inline T* Unk_New() {
    void* memory = Unk_27fd788(sizeof(T), 4, Unk_27fd798);
    return memory != nullptr ? new (memory) T() : nullptr;
}

template <class T>
inline T* Unk_NewArray(s32 count) {
    size_t size = sizeof(T) * count;
    void* memory = Unk_27fd788(size, 4, Unk_27fd798);
    if (memory == nullptr)
        return nullptr;
    T* items = static_cast<T*>(memory);
    for (s32 i = 0; i < count; ++i)
        new (&items[i]) T();
    return items;
}

// 0x710179e390: both kinds' entries behind the ones already there
void Unk_179e390(Unk_179e390_Self* self, Unk_179e390_Source* source) {
    if (source == nullptr)
        return;
    s32 count0 = source->field_48;
    s32 count1 = source->field_60;
    if (count0 + count1 == 0)
        return;
    if (self->field_58 == nullptr)
        self->field_58 = Unk_New<Unk_179e390_Array>();
    s32 first0, first1;
    if (self->field_58->field_8 == nullptr) {
        self->field_58->field_0 = count0;
        self->field_58->field_4 = count1;
        self->field_58->field_8 = Unk_NewArray<void*>(count0 + count1);
        first0 = 0;
        first1 = count0;
    } else {
        s32 all0 = self->field_58->field_0 + count0;
        s32 all1 = self->field_58->field_4 + count1;
        void** items = Unk_NewArray<void*>(all0 + all1);
        memcpy(items, self->field_58->field_8, sizeof(void*) * self->field_58->field_0);
        memcpy(items + all0, self->field_58->field_8 + self->field_58->field_0,
               sizeof(void*) * self->field_58->field_4);
        if (self->field_58->field_8 != nullptr)
            Unk_27fd790(self->field_58->field_8, Unk_27fd798);
        first0 = self->field_58->field_0;
        first1 = self->field_58->field_4 + all0;
        self->field_58->field_0 = all0;
        self->field_58->field_4 = all1;
        self->field_58->field_8 = items;
    }
    for (s32 i = 0; i < count0; ++i)
        self->field_58->field_8[first0 + i] = source->Unk_Get0(i);
    for (s32 i = 0; i < count1; ++i)
        self->field_58->field_8[first1 + i] = source->Unk_Get1(i);
}
