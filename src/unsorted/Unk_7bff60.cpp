// Scope: common
// The item data's object: its two heaps (a registered object), and the items'
// indices by the hash of their names. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "unsorted/Unk_2771620.h"
#include "unsorted/registry/Unk_236d228.h"

// A heap inside another: the object, the allocator its memory came from, the
// memory and its size (0x71007c0150 makes them).
struct Unk_23aa418_Entry {
    void* field_0;
    Unk_239a418_Allocator* field_8;
    void* field_10;
    u64 field_18;
};
PKMN_SIZE_ASSERT(Unk_23aa418_Entry, 0x20);

class Unk_23aa418;
// The registered object, while it lives.
extern Unk_23aa418* Unk_27ceaf0;

class Unk_23aa418 : public Unk_236d228 {
public:
    Unk_23aa418() : m_entries() { Unk_27ceaf0 = this; }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_23aa418_Entry m_entries[2];
};
PKMN_OFFSET_ASSERT(Unk_23aa418, m_entries, 0x8);

// What the map has: an item's index (src/unsorted/Unk_597350.cpp).
struct Unk_7c1e50 {
    u16 field_0;
};
PKMN_OFFSET_ASSERT(Unk_7c1e50, field_0, 0x0);

// Set once there is one.
extern bool Unk_27ceaf8;

struct Unk_23aa3f8 {
    Unk_23aa3f8() { Unk_27ceaf8 = true; }
    virtual void vf0();
    virtual void vf3();
};

class Unk_23aa3c8 : public Unk_236d378, public Unk_23aa3f8 {
public:
    Unk_23aa3c8();
    ~Unk_23aa3c8() override;
    virtual void vf2();
    void vf3() override;

    Unk_23aa418 field_50;
    void* field_98;  // the first heap
    void* field_a0;  // a Unk_23aa448
    void* field_a8;
    Unk_2771620_Map<u64, Unk_7c1e50> field_b0;
};
PKMN_OFFSET_ASSERT(Unk_23aa3c8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23aa3c8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23aa3c8, field_b0, 0xb0);
PKMN_SIZE_ASSERT(Unk_23aa3c8, 0x108);

// Makes the two heaps.
void Unk_7c0150(void*);

// 0x71007bff60
Unk_23aa3c8::Unk_23aa3c8() : field_98(nullptr), field_a0(nullptr) {
    Unk_7c0150(this);
}
