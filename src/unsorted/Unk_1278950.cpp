// Scope: common
// A view's list: an entry for each that can be chosen, one left out. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_6b8610.h"

struct Unk_1278950_Entry {
    u64 field_0;
    bool field_8;
};

Unk_6b8610_Iter<Unk_1278950_Entry> Unk_127a0a0(void*, void*, u64, void*);

// The entries (vtable 0x7102429538; src/unsorted/Unk_1279660.cpp).
class Unk_2429528 : public Unk_239a418 {
public:
    void Unk_Add(u64 index) {
        field_a0.PushBackInsert(Unk_1278950_Entry{index, false}, &Unk_127a0a0);
    }
    u32 Unk_Room() const { return field_a0.m_capacity; }

    u8 _60[0xa0 - 0x60];
    Unk_6b8610_Table<Unk_1278950_Entry> field_a0;
};
PKMN_OFFSET_ASSERT(Unk_2429528, field_a0, 0xa0);
Unk_2429528* Unk_1279660(void*,
                         Unk_239a418_Allocator* allocator,
                         u64& count,
                         Unk_239a418_Allocator*& entries);

// Where they come from.
struct Unk_117bf10;
u64 Unk_117bf10_getFielda0(const Unk_117bf10* self);
bool Unk_117bf30(void* self, u64 index);
Unk_239a418_Ref<Unk_239a418> Unk_1278bb0();

struct Unk_24454f0_List;
struct Unk_14eebd0;
struct Unk_14eebe0;
struct Unk_14eebf0;
void Unk_14f1870(void* list, void* entries);
void Unk_14edac0(Unk_24454f0_List* list);
void Unk_14eead0(void* list, u32 index, u32);
u32 Unk_14eebd0_get(const Unk_14eebd0* list);
u32 Unk_14eebe0_get(const Unk_14eebe0* list);
u32 Unk_14eebf0_call(const Unk_14eebf0* list);

struct Unk_1278950_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x650 - 0x10];
    void* field_650;
    Unk_239a418_Ref<Unk_2429528> field_658;
};
PKMN_OFFSET_ASSERT(Unk_1278950_Self, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_1278950_Self, field_658, 0x658);

inline Unk_239a418_Ref<Unk_2429528> Unk_1278950_Make(Unk_239a418_Allocator* allocator,
                                                     u64 count,
                                                     Unk_239a418_Allocator*& entries) {
    u8 maker;
    return Unk_239a418_Ref<Unk_2429528>(Unk_1279660(&maker, allocator, count, entries));
}
inline void Unk_1278950_SetEntries(void* list, Unk_239a418_Ref<Unk_239a418> entries) {
    Unk_14f1870(list, &entries);
}

// 0x7101278950
void Unk_1278950(void* a0, u64 without) {
    Unk_1278950_Self* self = static_cast<Unk_1278950_Self*>(a0);
    if (self->field_650 == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_239a418> source = Unk_1278bb0();
    Unk_239a418_Allocator* entries = self->field_8;
    self->field_658 = Unk_1278950_Make(
        entries, Unk_117bf10_getFielda0(reinterpret_cast<const Unk_117bf10*>(source.m_ptr)),
        entries);
    for (u64 i = 0; i < self->field_658.m_ptr->Unk_Room(); ++i) {
        const bool can = Unk_117bf30(source.m_ptr, i);
        if (i != without && can)
            self->field_658.m_ptr->Unk_Add(i);
    }
    Unk_1278950_SetEntries(self->field_650, Unk_239a418_Ref<Unk_239a418>(self->field_658.m_ptr));
    Unk_14edac0(static_cast<Unk_24454f0_List*>(self->field_650));
    void* list = self->field_650;
    Unk_14eead0(list, Unk_14eebf0_call(static_cast<const Unk_14eebf0*>(list)), 0);
    const u32 first = Unk_14eebd0_get(static_cast<const Unk_14eebd0*>(self->field_650));
    const u32 at = Unk_14eebe0_get(static_cast<const Unk_14eebe0*>(self->field_650));
    if (at + first >= static_cast<u32>(self->field_658.m_ptr->field_a0.m_size))
        Unk_14eead0(self->field_650, 0, 0);
}
