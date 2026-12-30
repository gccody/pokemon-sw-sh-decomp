// Scope: common
// The constructor and destructor of Unk_236d598 (vtable 0x710236d598, the singleton Unk_24ba688,
// src/gflib3/families/Unk_7c20.cpp): it keeps 18 files being loaded and the
// keys of 36, and its registered object, with the memory for them. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a360.h"
#include "gflib3/Unk_239a528.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/registry/Unk_7be640.h"

class Unk_236d5e8;
// 0x71024ba750: the registered object, while it lives.
extern Unk_236d5e8* Unk_24ba750;
// 0x71024ba74d: set when the singleton is constructed.
extern bool Unk_24ba74d;

// The registered object (vtable 0x710236d5e8): one record, as the inner classes
// of src/unsorted/registry/Unk_7be640.h.
class Unk_236d5e8 : public Unk_236d228 {
public:
    Unk_236d5e8() : m_entries() { Unk_24ba750 = this; }
    ~Unk_236d5e8() {
        Unk_24ba750 = nullptr;
        Unk_7be720_Release(m_entries[0]);
    }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[1];
};
PKMN_OFFSET_ASSERT(Unk_236d5e8, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_236d5e8, 0x28);

// Unk_236d658 with its own vtable (0x710236d638), as Unk_236d618 is to Unk_236d3d8.
class Unk_236d638 : public Unk_236d658 {};
PKMN_SIZE_ASSERT(Unk_236d638, 0x110);

// A file being loaded: its key, the file, and the callbacks for it.
struct Unk_236d598_Slot {
    Unk_236d598_Slot() : field_0(0) {}
    ~Unk_236d598_Slot();
    u64 field_0;
    Unk_5e5840_Key field_8;
    Unk_239a418_Ref<Unk_239a418> field_38;
    Unk_236d618 field_40;
    Unk_236d638 field_150;
};
PKMN_OFFSET_ASSERT(Unk_236d598_Slot, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d598_Slot, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d598_Slot, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_236d598_Slot, field_150, 0x150);
PKMN_SIZE_ASSERT(Unk_236d598_Slot, 0x260);

class Unk_7c20_Base : public Unk_236d378 {
public:
    virtual ~Unk_7c20_Base() {}
    virtual void vf2();
    virtual void vf3();

    static void operator delete(void*) {}
};
PKMN_SIZE_ASSERT(Unk_7c20_Base, 0x48);

class Unk_236d598_Interface {
public:
    Unk_236d598_Interface() { Unk_24ba74d = true; }

    virtual void vf2();
    virtual void vf3();
};

PKMN_SIZE_ASSERT(Unk_236d598_Interface, 0x8);

class Unk_236d598 : public Unk_7c20_Base, public Unk_236d598_Interface {
public:
    Unk_236d598();
    ~Unk_236d598() override;
    void vf2() override;
    void vf3() override;

    Unk_236d5e8 field_50;
    u32 field_78;
    Unk_236d598_Slot field_80[18];
    u64 field_2b40;
    Unk_5e5840_Key field_2b48[36];
};
PKMN_OFFSET_ASSERT(Unk_236d598, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_236d598, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_236d598, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_236d598, field_2b40, 0x2b40);
PKMN_OFFSET_ASSERT(Unk_236d598, field_2b48, 0x2b48);
PKMN_SIZE_ASSERT(Unk_236d598, 0x3210);

// 0x7100009850
Unk_236d598::Unk_236d598() : field_78(0), field_2b40(0) {}

// 0x710000a510, 0x710000a7c0 (D0)
Unk_236d598::~Unk_236d598() {}

// 0x710000a970
Unk_236d598_Slot::~Unk_236d598_Slot() {}
