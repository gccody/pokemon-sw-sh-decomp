// Scope: common
//
// A class on gflib3's reference-counted object (vtable 0x7102437338): the
// table of ten allocators (Unk_24373e8), eight references and a holder
// (Unk_236d618). Its destructor is its key function: its vtable and thunks are
// emitted here. Placeholder names: rename once the classes are known.
#include <cstring>

#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/registry/Unk_236d228.h"

class Unk_11061d0;
void Unk_11061d0_set(Unk_11061d0*);  // 0x71011061d0, a constructor

class Unk_24373e8;
// 0x71027f02d0: the table there is.
extern Unk_24373e8* Unk_27f02d0;

struct Unk_24373e8_Entry {
    Unk_239a418_Allocator* field_0;
    void* field_8;
    u64 field_10;
    u8 _18[0x8];
};
PKMN_SIZE_ASSERT(Unk_24373e8_Entry, 0x20);

// The table (vtable 0x71024373e8, 4 slots: src/unsorted/virtual/Unk_1400700.cpp).
class Unk_24373e8 : public Unk_236d228 {
public:
    Unk_24373e8() {
        std::memset(m_entries, 0, sizeof(m_entries));
        Unk_27f02d0 = this;
    }
    // 0x71013ff7b0 (Shield 0x71013ff7e0)
    ~Unk_24373e8() {
        Unk_27f02d0 = nullptr;
        for (Unk_24373e8_Entry& entry : m_entries) {
            if (entry.field_10 != 0)
                entry.field_0->vf23();
        }
    }
    virtual u32 vf0();
    virtual void* vf1(u64 index);
    virtual void* vf2(u64 index);
    virtual void vf3(u64 index);

    Unk_24373e8_Entry m_entries[10];
};
PKMN_OFFSET_ASSERT(Unk_24373e8, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_24373e8, 0x148);

struct Unk_13ff420_Name {
    Unk_13ff420_Name() : field_0(0xcbf29ce484222645), field_8(0) {}  // the hash of ""

    u64 field_0;
    u64 field_8;
    u8 _10[0x20];
};

// An object made by the constructor at 0x71011061d0.
struct Unk_13ff420_Node {
    Unk_13ff420_Node() { Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(this)); }

    u64 _0[2];
};

class Unk_2437338 : public Unk_239a418 {
public:
    // Its type, whose parent is the object's.
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    explicit Unk_2437338(u64 p1);
    ~Unk_2437338() override;
    // 0x71014005f0, inline: it comes out with the vtable here, and so do its
    // thunks (0x71014006e0 at +0x48, 0x71014006f0 at +0x50).
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    u32 field_60 = 0x18000;
    u32 field_64 = 0x26c00;
    u32 field_68 = 0x1a400;
    u32 field_6c = 0x54000;
    Unk_24373e8 field_70;
    u64 field_1b8;
    Unk_239a418_Ref<Unk_239a418> field_1c0;
    Unk_239a418_Ref<Unk_239a418> field_1c8;
    Unk_239a418_Ref<Unk_239a418> field_1d0;
    Unk_239a418_Ref<Unk_239a418> field_1d8;
    Unk_239a418_Ref<Unk_239a418> field_1e0;
    Unk_239a418_Ref<Unk_239a418> field_1e8;
    Unk_239a418_Ref<Unk_239a418> field_1f0;
    Unk_13ff420_Name field_1f8;
    Unk_239a418_Ref<Unk_239a418> field_228;
    Unk_236d618 field_230;
    Unk_13ff420_Node field_340;
    bool field_350 = true;
};
PKMN_SIZE_ASSERT(Unk_2437338, 0x360);
PKMN_OFFSET_ASSERT(Unk_2437338, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2437338, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_2437338, field_350, 0x350);

// 0x71013ff420 (Shield 0x71013ff450)
Unk_2437338::Unk_2437338(u64 p1) : field_1b8(p1) {}

// 0x71013ff5d0, its D0 and thunks for +0x48 and +0x50
Unk_2437338::~Unk_2437338() {}
