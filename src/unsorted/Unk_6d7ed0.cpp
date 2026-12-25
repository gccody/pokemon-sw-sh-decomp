// Scope: common
// Placeholder names.
#include <algorithm>

#include <types.h>

#include "gflib3/Unk_SpanIterator.h"
#include "unsorted/Unk_6b8610.h"

using Unk_6d7ed0_Table = Unk_6b8610_Table<void*>;

// A copy of a table.
class Unk_1061830_Peers : public Unk_6d7ed0_Table {
public:
    Unk_1061830_Peers(const Unk_1061830_Peers& other);
    ~Unk_1061830_Peers() {
        if (m_capacity)
            m_allocator.deallocate(m_data, m_capacity);
    }

    void** begin() { return m_data; }
    void** end() { return m_data + m_size; }
};
PKMN_SIZE_ASSERT(Unk_1061830_Peers, 0x60);

struct Unk_24ba170_Data;
extern Unk_24ba170_Data* Unk_24ba170;
void* Unk_6ae890(void*);
Unk_6b8610_Iter<void*> Unk_6afc50(void* table, void* position, u64 count, void* value);

struct Unk_6d7ed0_Self {
    u8 _0[0xc0];
    Unk_6d7ed0_Table field_c0;   // the peers it knows
    Unk_6d7ed0_Table field_120;  // those of them in the session
};
PKMN_OFFSET_ASSERT(Unk_6d7ed0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_6d7ed0_Self, field_120, 0x120);

// 0x71006d7ed0
void Unk_6d7ed0(void* a0) {
    Unk_6d7ed0_Self* self = static_cast<Unk_6d7ed0_Self*>(a0);
    if (Unk_24ba170 == nullptr)
        return;
    Unk_1061830_Peers peers(*static_cast<const Unk_1061830_Peers*>(Unk_6ae890(Unk_24ba170)));
    self->field_120.m_size = 0;
    typedef Unk_SpanIterator<void*> Iterator;
    for (void* peer : peers) {
        Iterator end(self->field_c0.m_data + self->field_c0.m_size);
        if (end != std::find(Iterator(self->field_c0.m_data), end, peer))
            self->field_120.PushBackInsert(peer, Unk_6afc50);
    }
}
