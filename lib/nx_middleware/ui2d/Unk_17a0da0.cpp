// Scope: common
//
// ui2d: what an animation's part is set up from: the targets it is bound to by
// name, and the entries that hold the values it writes.
//
// Written from the executable. Placeholder names.
#include <types.h>
#include "nx_middleware/gfx/Unk_179c420.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

namespace {

// A name's length, 32 at most.
inline int Unk_Strnlen(const char* s, int most) {
    int n = 0;
    for (; n < most; ++n) {
        if (s[n] == 0)
            break;
    }
    return n;
}

// Copies a string into `count` bytes, and returns its length.
inline int Unk_Strlcpy(char* to, const char* from, int count) {
    const char* p = from;
    if (count > 0) {
        while (--count != 0) {
            if (*p == 0)
                break;
            *to++ = *p++;
        }
        *to = 0;
    }
    if (*p != 0) {
        while (*++p != 0) {
        }
    }
    return static_cast<int>(p - from);
}

template <class T>
inline T* Unk_New() {
    void* memory = Unk_27fd788(sizeof(T), 4, Unk_27fd798);
    return memory != nullptr ? new (memory) T() : nullptr;
}

// The same with the test around the constructor only.
template <class T>
inline T* Unk_NewItem() {
    T* item = static_cast<T*>(Unk_27fd788(sizeof(T), 4, Unk_27fd798));
    if (item != nullptr)
        new (item) T();
    return item;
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

}  // namespace

struct Unk_17a0da0_Item {
    Unk_179cc10_ListNode link;
    const char* field_10;  // the name of a target
};

struct Unk_17a0da0_Source {
    u8 _0[0x18];
    Unk_179c940_Finder* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17a0da0_Source, field_18, 0x18);

// An animation's part.
struct Unk_17a0da0_Self {
    u8 _0[0x10];
    Unk_17a0da0_Source* field_10;
    const char* field_18;
    void* field_20;
    u8 _28[0x10];
    Unk_179cc10_List field_38;  // of Unk_17a0da0_Item
    Unk_24931a0* field_48;
    Unk_17a0da0_Source* field_50;
    u8 _58[0x9d];
    bool field_f5;
    bool field_f6;
    u8 _f7[0x21];
    Unk_179cc10_List field_118;  // of Unk_17a1cf0_Item

    int Unk_Count() {
        int n = 0;
        for (Unk_179cc10_ListNode* node = field_38.begin(); node != field_38.end();
             node = node->next)
            ++n;
        return n;
    }
};
PKMN_OFFSET_ASSERT(Unk_17a0da0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17a0da0_Self, field_f5, 0xf5);
PKMN_OFFSET_ASSERT(Unk_17a0da0_Self, field_118, 0x118);

struct Unk_17a1cf0_Value {
    s32 field_0;
    s32* field_8;  // field_0 of them

    Unk_17a1cf0_Value() : field_0(0), field_8(nullptr) {}
};

struct Unk_17a1cf0_Item {
    Unk_179cc10_ListNode link;
    s32 field_10;
    Unk_17a1cf0_Value* field_18;  // field_10 of them
};

struct Unk_17a1cf0_SourceValue {
    u32 field_0;
    s32 field_4;
    void* field_8;
};

struct Unk_17a1cf0_Source {
    Unk_179cc10_ListNode link;
    u8 _10[0x10];
    s32 field_20;
    const Unk_17a1cf0_SourceValue* field_28;
};
PKMN_OFFSET_ASSERT(Unk_17a1cf0_Source, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17a1cf0_Source, field_28, 0x28);

struct Unk_17a1ed0_Item {
    Unk_179cc10_ListNode link;
    char* field_10;
    Unk_179cc10_List field_18;  // of Unk_17a1cf0_Item
};
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Item, field_18, 0x18);

struct Unk_17a1120_Entry {
    u8 _0[0x24];
    f32 field_24[4];
    u32 _34;
};
PKMN_OFFSET_ASSERT(Unk_17a1120_Entry, field_24, 0x24);

struct Unk_17a1ed0_Source {
    u8 _0[0x20];
    Unk_17a1120_Entry* field_20;  // field_30 of them
    u8 _28[8];
    u16 field_30;
    u8 _32[6];
};
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Source, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Source, field_30, 0x30);

struct Unk_17a1120_Resource {
    u8 _0[0x68];
    Unk_17a1ed0_Source* field_68;  // field_78 of them
    u8 _70[8];
    u16 field_78;
    u16 field_7a;
};
PKMN_OFFSET_ASSERT(Unk_17a1120_Resource, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_17a1120_Resource, field_78, 0x78);

struct Unk_17a1120_Self {
    u8 _0[0x28];
    Unk_179cc10_List field_28;  // of Unk_17a1ed0_Item
    Unk_179cc10_List field_38;
};
PKMN_OFFSET_ASSERT(Unk_17a1120_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17a1120_Self, field_38, 0x38);

void Unk_17a1cf0(Unk_179cc10_List* to, Unk_179cc10_List* from);
void Unk_17a1ed0(void*, void*, void*);

// 0x71017a0da0
void Unk_17a0da0(Unk_17a0da0_Self* self, void* a1, Unk_17a0da0_Source* source, const char* name) {
    u8* end = reinterpret_cast<u8*>(self) + __builtin_offsetof(Unk_17a0da0_Self, field_38);
    for (Unk_17a0da0_Item* item = reinterpret_cast<Unk_17a0da0_Item*>(
             reinterpret_cast<Unk_179cc10_ListNode*>(end)->next);
         end != reinterpret_cast<u8*>(item);
         item = reinterpret_cast<Unk_17a0da0_Item*>(item->link.next)) {
        if (source->field_18->vf12(item->field_10, true) == nullptr)
            return;
    }
    self->field_10 = source;
    int size = Unk_Strnlen(name, 32);
    char* copy = static_cast<char*>(Unk_27fd788(size + 1, 4, Unk_27fd798));
    Unk_Strlcpy(copy, name, size + 1);
    self->field_18 = copy;
    self->field_50 = source;
    if (self->Unk_Count() != 0) {
        self->field_48 = Unk_New<Unk_24931a0>();
        for (Unk_179cc10_ListNode* node = self->field_38.begin(); self->field_38.end() != node;
             node = node->next) {
            void* target =
                source->field_18->vf12(reinterpret_cast<Unk_17a0da0_Item*>(node)->field_10, true);
            self->field_48->Unk_179ca10(target);
        }
    }
    self->field_20 = nullptr;
    self->field_f5 = false;
    self->field_f6 = false;
    Unk_17a1cf0(&self->field_118, &self->field_38);
}

// 0x71017a1120: adds an item per entry of the resource; the values an entry
// has go into the list's node of the same place, the rest of a node's are 0.
void Unk_17a1120(void* a0, Unk_17a1120_Self* self, const Unk_17a1120_Resource* resource) {
    for (int i = 0; i < resource->field_78; ++i) {
        Unk_17a1ed0_Source* source = &resource->field_68[i];
        Unk_17a1ed0_Item* item = Unk_NewItem<Unk_17a1ed0_Item>();
        Unk_17a1ed0(item, source, &self->field_38);
        for (int j = 0; j < source->field_30; ++j) {
            const Unk_17a1120_Entry* e = &source->field_20[j];
            f32 v[4] = {e->field_24[0], e->field_24[1], e->field_24[2], e->field_24[3]};
            int k = 0;
            u8* end = reinterpret_cast<u8*>(item) + __builtin_offsetof(Unk_17a1ed0_Item, field_18);
            for (Unk_179cc10_ListNode* node = item->field_18.begin();
                 end != reinterpret_cast<u8*>(node); node = node->next) {
                if (j == k) {
                    Unk_17a1cf0_Item* entry = reinterpret_cast<Unk_17a1cf0_Item*>(node);
                    for (s64 n = 0; n < entry->field_10; ++n) {
                        for (s64 m = 0; m < entry->field_18[n].field_0; ++m)
                            reinterpret_cast<f32*>(entry->field_18[n].field_8)[m] =
                                m < 4 ? v[m] : 0.0f;
                    }
                }
                ++k;
            }
        }
        self->field_28.push_back(&item->link);
    }
}

// 0x71017a1cf0: adds an item with as many values as each of `from`'s has.
void Unk_17a1cf0(Unk_179cc10_List* to, Unk_179cc10_List* from) {
    for (Unk_179cc10_ListNode* node = from->begin(); from->end() != node; node = node->next) {
        const Unk_17a1cf0_Source* source = reinterpret_cast<const Unk_17a1cf0_Source*>(node);
        Unk_17a1cf0_Item* item = Unk_New<Unk_17a1cf0_Item>();
        s32 count = source->field_20;
        item->field_10 = count;
        item->field_18 = Unk_NewArray<Unk_17a1cf0_Value>(count);
        for (s32 i = 0; i < item->field_10; ++i) {
            s32 n = source->field_28[i].field_4;
            item->field_18[i].field_0 = n;
            item->field_18[i].field_8 = Unk_NewArray<s32>(n);
        }
        to->push_back(&item->link);
    }
}
