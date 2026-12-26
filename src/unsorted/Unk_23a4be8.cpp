// Scope: common
// The constructor and three functions of gflnet3's session (vtable 0x71023a4bf8): two lists of
// peers with room for eight and a map of what each peer has said. Its other
// functions are next to it in the executable (src/unsorted/Unk_6d7*.cpp).
#include <algorithm>
#include <cstdlib>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_SpanIterator.h"
#include "unsorted/Unk_6b8610.h"
#include "unsorted/Unk_6d8380.h"

// What the peer manager (Unk_24ba170) calls.
class Unk_23b8fb8 {
public:
    virtual void vf0(s32 event, u64 peer) = 0;
};

// A list of peers with room made at once.
class Unk_23a4be8_List : public Unk_6b8610_Table<u64> {
public:
    __attribute__((always_inline)) Unk_23a4be8_List(const Unk_bb0bd0_Allocator<u64>& allocator,
                                                    u64 count)
        : Unk_6b8610_Table<u64>{allocator, nullptr, 0, 0} {
        reserve(count);
    }
    ~Unk_23a4be8_List() {
        if (m_capacity)
            m_allocator.deallocate(m_data, m_capacity);
    }

    typedef Unk_SpanIterator<u64> Iterator;

    Iterator begin() { return Iterator(m_data); }
    Iterator end() { return Iterator(m_data + m_size); }
    void erase(Iterator first, Iterator last) {
        if (first == last)
            return;
        m_size -= last.field_0 - first.field_0;
    }

    // Room for `n` elements: an insertion of none at the end.
    void reserve(u64 n) {
        if (n > m_capacity) {
            if (n > m_allocator.field_8)
                abort();
            u64* start = m_allocator.allocate(n);
            u64* pos = m_data + m_size;
            u64* finish = start;
            u64* const old = m_data;
            if (old) {
                finish = Move(old, pos, finish);
                finish = Move(pos, old + m_size, finish);
                // the size is read before the allocator and the storage after it
                u64 size = m_capacity * sizeof(u64);
                m_allocator.field_0->vf3(reinterpret_cast<u64>(m_data), size, alignof(u64));
            }
            m_data = start;
            m_size = finish - start;
            m_capacity = n;
        }
    }
};

class Unk_23a4be8 : public Unk_239a418, public Unk_23b8fb8 {
public:
    explicit Unk_23a4be8(Unk_239a418_Allocator* allocator);
    ~Unk_23a4be8() override;
    const Unk_239a418_Type* vf_type() override;
    void vf0(s32 event, u64 peer) override;
    void Unk_6d7760(u64 peer);
    bool Unk_6d7e60();

    Unk_239a418_Allocator* field_68;
    bool field_70 = false;  // it listens to the peer manager
    Unk_bb0bd0_Allocator<u64> field_80;
    Unk_23a4be8_List field_c0;   // the peers it knows
    Unk_23a4be8_List field_120;  // those of them in the session
    Unk_bb0bd0_Allocator<std::pair<const u64, bool>> field_180;
    Unk_6d8380_Map field_1c0;
    void* field_280 = nullptr;  // its listener
};
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_280, 0x280);
PKMN_SIZE_ASSERT(Unk_23a4be8, 0x290);

// 0x71006d70e0
Unk_23a4be8::Unk_23a4be8(Unk_239a418_Allocator* allocator)
    : field_68(allocator),
      field_80(allocator),
      field_c0(field_80, 8),
      field_120(field_80, 8),
      field_180(field_68),
      field_1c0(field_180) {}

// A peer is gone.
// 0x71006d7760
void Unk_23a4be8::Unk_6d7760(u64 peer) {
    field_c0.erase(std::remove(field_c0.begin(), field_c0.end(), peer), field_c0.end());
    field_1c0.erase(peer);
}

// 0x71006d7ac0
void Unk_6d7ac0(u64 session, u64 peer, bool value) {
    reinterpret_cast<Unk_23a4be8*>(session)->field_1c0[peer] = value;
}

// Whether every peer has said yes.
// 0x71006d7e60
bool Unk_23a4be8::Unk_6d7e60() {
    return std::all_of(field_c0.begin(), field_c0.end(),
                       [this](const u64& peer) { return field_1c0[peer]; });
}
