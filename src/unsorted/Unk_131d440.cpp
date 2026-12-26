// Scope: common
//
// Sets up the list of a view on Unk_23f4660: an entry per row, what the list
// calls, and its buttons, which don't sound by themselves. Placeholder names:
// rename once the class is known.
#include <stdio.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_6b8610.h"
#include "unsorted/Unk_c6e010_Callable.h"

struct Unk_14f1840;
struct Unk_14f1850;
struct Unk_1320570_Bound;
struct Unk_131e5a0;
struct Unk_13205b0;
struct Unk_13205d0;

struct Unk_131d440_List {
    u8 _0[0xc0];
    Unk_c6e010_Callable field_c0;
    u8 _140[2];
    bool field_142;
    u8 _143[0x1c0 - 0x143];
    Unk_c6e010_Callable field_1c0;
    Unk_c6e010_Callable field_240;
    u8 _2c0[0x7a2 - 0x2c0];
    bool field_7a2;
};
PKMN_OFFSET_ASSERT(Unk_131d440_List, field_142, 0x142);
PKMN_OFFSET_ASSERT(Unk_131d440_List, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_131d440_List, field_7a2, 0x7a2);

Unk_131d440_List* Unk_e84250(void*, void*);
Unk_131d440_List* Unk_e83e60(Unk_23f4760* self, const u64& key);
void Unk_14f1840_set(Unk_14f1840*, u32, bool);
void Unk_14f1850_setField79c(Unk_14f1850*, u32);
void Unk_14f1870(void*, void*);
struct Unk_24454f0_List;
void Unk_14edac0(Unk_24454f0_List*);
void Unk_131e5a0_set(Unk_131e5a0* self);
void Unk_131e5b0(void* a0, u32 index, u64, u32 row);
void Unk_131e8e0(void* a0, u32 index, u64, u32 row);
void Unk_1320570_call(Unk_1320570_Bound* bound, const u32* arg1, const u64* arg2, const u32* arg3);
void Unk_13205a0_update();
void Unk_13205b0_set(const Unk_13205b0*, Unk_13205b0*);
void Unk_13205d0_set(const Unk_13205d0*, Unk_13205d0*);

struct Unk_131d440_Entry {
    void* field_0;
    bool field_8;
};
Unk_6b8610_Iter<Unk_131d440_Entry> Unk_13203a0(void* a0, void* a1, u64 a2, void* a3);

class Unk_131d440_Entries : public Unk_239a418 {
public:
    void Unk_Add(const Unk_131d440_Entry& entry) {
        if (__builtin_expect(field_a0.m_size < field_a0.m_capacity, 1)) {
            field_a0.m_allocator.construct(field_a0.m_data + field_a0.m_size, entry);
            ++field_a0.m_size;
        } else {
            Unk_6b8610_Iter<Unk_131d440_Entry> pos(field_a0.m_data + field_a0.m_size);
            Unk_13203a0(&field_a0, &pos, 1, const_cast<Unk_131d440_Entry*>(&entry));
        }
    }

    u8 _60[0x40];
    Unk_6b8610_Table<Unk_131d440_Entry> field_a0;
};
PKMN_OFFSET_ASSERT(Unk_131d440_Entries, field_a0, 0xa0);

struct Unk_131d440_Row {
    u64 field_0;
    u8 _8[0x28];
};
class Unk_131d440_View : public Unk_23f4660 {
public:
    u64 field_5d0;
    Unk_131d440_Row field_5d8[100];
    u32 field_1898;
    Unk_239a418_Ref<Unk_131d440_Entries> field_18a0;
    u8 _18a8[0x18];
    bool field_18c0;
};
PKMN_OFFSET_ASSERT(Unk_131d440_View, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_131d440_View, field_1898, 0x1898);
PKMN_OFFSET_ASSERT(Unk_131d440_View, field_18c0, 0x18c0);

inline Unk_131d440_List* Unk_Find(void* view, u64 key) {
    return Unk_e84250(view, &key);
}
inline void Unk_SetList(void* list, Unk_239a418_Ref<Unk_131d440_Entries> entries) {
    Unk_14f1870(list, &entries);
}
inline u64 Unk_Hash(const char* str) {
    u64 hash = 0xcbf29ce484222645;
    for (; *str != '\0'; ++str)
        hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
    return hash;
}
// An object and its member function.
struct Unk_131d440_Bound {
    void* field_0;
    void* field_8;
    u64 field_10;
};
template <class F>
inline Unk_c6e010_Callable Unk_Call(void* object, F* function) {
    Unk_c6e010_Callable callable;
    ::new (static_cast<void*>(callable.field_20))
        Unk_131d440_Bound{object, reinterpret_cast<void*>(function), 0};
    callable.field_0 =
        Unk_c6e010_Words(Unk_1320570_call, Unk_13205a0_update, Unk_13205b0_set, Unk_13205d0_set);
    return callable;
}

// NON_MATCHING: assigning the first callable, the address of its place in the
// list is computed once more on the way without an old one, and that way's
// block is at the end.
// 0x710131d440
void Unk_131d440(void* a0) {
    Unk_131d440_View* self = static_cast<Unk_131d440_View*>(a0);
    Unk_131d440_List* list = Unk_Find(&self->field_100, 0x6aeb7356315d2e51);
    Unk_14f1840_set(reinterpret_cast<Unk_14f1840*>(list), 0, false);
    Unk_14f1850_setField79c(reinterpret_cast<Unk_14f1850*>(list), 0);
    for (u64 i = 0; i < self->field_1898; ++i)
        self->field_18a0.m_ptr->Unk_Add(Unk_131d440_Entry{&self->field_5d8[i], false});
    Unk_SetList(list, self->field_18a0);
    Unk_c6e010_Callable chosen = Unk_Call(self, Unk_131e5a0_set);
    Unk_c6e010_Callable row = Unk_Call(self, Unk_131e5b0);
    Unk_c6e010_Callable shown = Unk_Call(self, Unk_131e8e0);
    list->field_240 = chosen;
    list->field_c0 = row;
    list->field_1c0 = shown;
    list->field_7a2 = true;
    Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(list));
    if (!self->field_18c0) {
        for (s32 i = 0; i < 7; ++i) {
            char name[0x40];
            snprintf(name, sizeof(name), "button_list_item_%02d", i);
            Unk_e83e60(&self->field_100, Unk_Hash(name))->field_142 = false;
        }
    }
}
