// Scope: common
//
// The maker of an Unk_23bfef0 (0x7100936190): a list with room for 128. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include <memory>

#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_6b8610.h"

void* Unk_e7f7f0(void* view);

// Holds a callable, or nothing.
struct Unk_23bfef0_Call {
    u64 field_0[4] = {};
    alignas(16) u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_23bfef0_Call, field_20, 0x20);
PKMN_SIZE_ASSERT(Unk_23bfef0_Call, 0x80);

struct Unk_23bfef0_Entry {
    u32 field_0;
    f32 field_4;
};
PKMN_SIZE_ASSERT(Unk_23bfef0_Entry, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bfef0_Entry, field_4, 0x4);

struct Unk_23bfef0_List : Unk_6b8610_Table<Unk_23bfef0_Entry> {
    explicit Unk_23bfef0_List(const Unk_bb0bd0_Allocator<Unk_23bfef0_Entry>& allocator,
                              u64 capacity)
        : Unk_6b8610_Table<Unk_23bfef0_Entry>{Unk_bb0bd0_Allocator<Unk_23bfef0_Entry>(allocator),
                                              nullptr, 0, 0} {
        Reserve(capacity);
    }

    // Makes room for as many.
    void Reserve(u64 capacity) {
        if (capacity <= m_capacity)
            return;
        Unk_23bfef0_Entry* start = m_allocator.allocate(capacity);
        Unk_23bfef0_Entry* old = m_data;
        Unk_23bfef0_Entry* out = start;
        Unk_23bfef0_Entry* pos = old + m_size;
        if (old) {
            out = Move(old, pos, out);
            out = Move(pos, old + m_size, out);
            u64 size = m_capacity * sizeof(Unk_23bfef0_Entry);
            m_allocator.field_0->vf3(reinterpret_cast<u64>(m_data), size,
                                     alignof(Unk_23bfef0_Entry));
        }
        m_data = start;
        m_size = out - start;
        m_capacity = capacity;
    }
};
PKMN_SIZE_ASSERT(Unk_23bfef0_List, 0x60);

class Unk_23bfef0 {
public:
    Unk_23bfef0(void* a, void* b)
        : field_8(a),
          field_10(b),
          field_130(static_cast<Unk_239a418_Allocator*>(Unk_e7f7f0(this))),
          field_170(field_130, 128) {}
    virtual ~Unk_23bfef0();
    virtual void vf2();

    void* field_8;
    void* field_10;
    u64 field_18 = 0;
    u64 field_20 = 0;
    u64 field_28 = 0;
    Unk_23bfef0_Call field_30;
    Unk_23bfef0_Call field_b0;
    Unk_bb0bd0_Allocator<Unk_23bfef0_Entry> field_130;
    Unk_23bfef0_List field_170;
    u64 field_1d0 = 0xffffffff00000000;  // 0 and -1
    bool field_1d8 = false;
};
PKMN_SIZE_ASSERT(Unk_23bfef0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_23bfef0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23bfef0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23bfef0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23bfef0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23bfef0, field_1d8, 0x1d8);

// 0x7100936190
std::unique_ptr<Unk_23bfef0, Unk_23f4660_Deleter> Unk_936190(Unk_239a418_Allocator* allocator,
                                                             void** a,
                                                             void** b) {
    void* p = allocator->vf2(sizeof(Unk_23bfef0), alignof(Unk_23bfef0));
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<Unk_23bfef0, Unk_23f4660_Deleter>(
        ::new (p) Unk_23bfef0(*a, *b),
        Unk_23f4660_Deleter{allocator, sizeof(Unk_23bfef0), alignof(Unk_23bfef0)});
}
