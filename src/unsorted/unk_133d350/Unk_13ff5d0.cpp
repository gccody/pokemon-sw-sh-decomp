// Scope: common
//
// A class on gflib3's reference-counted object (vtable 0x7102437338): the
// table of ten allocators (Unk_24373e8), eight references and a holder
// (Unk_236d618). Its destructor is its key function: its vtable and thunks are
// emitted here. Placeholder names: rename once the classes are known.
#include <cstring>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/registry/Unk_236d228.h"

class Unk_11061d0;
void Unk_11061d0_set(Unk_11061d0*);  // 0x71011061d0, a constructor

class Unk_24373e8;
// 0x71027f02d0: the table there is.
extern Unk_24373e8* Unk_27f02d0;

// A heap: the pool at the start of the block it manages the rest of, and where the block is from.
struct Unk_24373e8_Entry {
    void Unk_Make(u64 size, Unk_239a418_Allocator* allocator) {
        field_8 = allocator;
        field_18 = size;
        field_10 = allocator->vf2(size, alignof(Unk_239f910));
        if (field_10 == nullptr)
            field_8->vf23();
        field_0 = reinterpret_cast<Unk_239a418_Allocator*>(new (field_10) Unk_239f910(
            static_cast<u8*>(field_10) + sizeof(Unk_239f910), size - sizeof(Unk_239f910), nullptr));
    }

    Unk_239a418_Allocator* field_0;
    Unk_239a418_Allocator* field_8;
    void* field_10;
    u64 field_18;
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
            if (entry.field_10 != nullptr)
                entry.field_0->vf23();
        }
    }
    virtual u32 vf0();
    virtual void* vf1(u64 index);
    virtual void* vf2(u64 index);
    virtual void vf3(u64 index);

    Unk_239a418_Allocator* Unk_HeapAt(u64 index) const { return m_entries[index].field_0; }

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

// What the object holds: the classes' constructors, or what makes one of them, are in other files.
class Unk_2435e88 : public Unk_239a418 {
public:
    Unk_2435e88(Unk_239a418_Allocator* allocator, u32 capacity, const char* mount);

    alignas(0x10) u8 _60[0xd0];
};
PKMN_SIZE_ASSERT(Unk_2435e88, 0x130);
class Unk_2433ac0 : public Unk_239a418 {};
class Unk_2437648 : public Unk_239a418 {
public:
    Unk_2437648(void* allocator, u32 count);

    alignas(0x10) u8 _60[0xb0];
};
PKMN_SIZE_ASSERT(Unk_2437648, 0x110);
class Unk_2437418 : public Unk_239a418 {};
class Unk_24374c8 : public Unk_239a418 {};
class Unk_24370f8 : public Unk_239a418 {
public:
    Unk_24370f8(void* allocator, u32 count);

    alignas(0x10) u8 _60[0xe0];
};
PKMN_SIZE_ASSERT(Unk_24370f8, 0x140);
class Unk_2435cb8 : public Unk_239a418 {};
class Unk_23f1050 : public Unk_239a418 {};
extern template Unk_2433ac0* Unk_New::Create<Unk_2433ac0>(Unk_239a418_Allocator*);
extern template Unk_2437418* Unk_New::Create<Unk_2437418>(Unk_239a418_Allocator*);
extern template Unk_24374c8* Unk_New::Create<Unk_24374c8>(Unk_239a418_Allocator*);
extern template Unk_2435cb8* Unk_New::Create<Unk_2435cb8>(Unk_239a418_Allocator*);
extern template Unk_23f1050* Unk_New::Create<Unk_23f1050>(Unk_239a418_Allocator*);

struct Unk_13a2060_Self;
struct Unk_13a2060_Arg1;
void Unk_13a2060(Unk_13a2060_Self*, Unk_13a2060_Arg1*);
class Unk_13e4b50_Cache;
void Unk_13e4a60(Unk_13e4b50_Cache* cache);
void Unk_13e5390(Unk_13e4b50_Cache* cache, bool load);
struct Unk_dea190_Self;
void Unk_dea190(Unk_dea190_Self*);
Unk_23f4660_Name Unk_948390(const char* path);

inline void Unk_13a2060(Unk_2433ac0* table, const Unk_5cfaf0_Name& path) {
    Unk_13a2060(reinterpret_cast<Unk_13a2060_Self*>(table),
                reinterpret_cast<Unk_13a2060_Arg1*>(const_cast<Unk_5cfaf0_Name*>(&path)));
}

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

    // Makes the heaps and what it holds, and asks for a file.
    void Unk_13ff930();

    u32 field_60 = 0x18000;
    u32 field_64 = 0x26c00;
    u32 field_68 = 0x1a400;
    u32 field_6c = 0x54000;
    Unk_24373e8 field_70;
    Unk_239a418_Allocator* field_1b8;
    Unk_239a418_Ref<Unk_2435e88> field_1c0;
    Unk_239a418_Ref<Unk_2433ac0> field_1c8;
    Unk_239a418_Ref<Unk_2437648> field_1d0;
    Unk_239a418_Ref<Unk_2437418> field_1d8;
    Unk_239a418_Ref<Unk_24374c8> field_1e0;
    Unk_239a418_Ref<Unk_24370f8> field_1e8;
    Unk_239a418_Ref<Unk_2435cb8> field_1f0;
    Unk_13ff420_Name field_1f8;
    Unk_239a418_Ref<Unk_23f1050> field_228;
    Unk_236d618 field_230;
    Unk_13ff420_Node field_340;
    bool field_350 = true;
};
PKMN_SIZE_ASSERT(Unk_2437338, 0x360);
PKMN_OFFSET_ASSERT(Unk_2437338, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2437338, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_2437338, field_350, 0x350);

// 0x71013ff420 (Shield 0x71013ff450)
Unk_2437338::Unk_2437338(u64 p1) : field_1b8(reinterpret_cast<Unk_239a418_Allocator*>(p1)) {}

// 0x71013ff5d0, its D0 and thunks for +0x48 and +0x50
Unk_2437338::~Unk_2437338() {}

// 0x71013ff930
void Unk_2437338::Unk_13ff930() {
    Unk_27f02d0->m_entries[0].Unk_Make(field_60, field_1b8);
    Unk_27f02d0->m_entries[1].Unk_Make(field_60, field_1b8);
    Unk_27f02d0->m_entries[2].Unk_Make(field_60, field_1b8);
    Unk_27f02d0->m_entries[3].Unk_Make(field_60, field_1b8);
    Unk_27f02d0->m_entries[4].Unk_Make(field_60, field_1b8);
    Unk_27f02d0->m_entries[5].Unk_Make(field_60, field_1b8);
    Unk_27f02d0->m_entries[6].Unk_Make(field_60, field_1b8);
    Unk_27f02d0->m_entries[7].Unk_Make(field_64, field_1b8);
    Unk_27f02d0->m_entries[8].Unk_Make(field_68, field_1b8);
    Unk_27f02d0->m_entries[9].Unk_Make(field_6c, field_1b8);

    field_1c0 = Unk_NewRef<Unk_2435e88>(field_1b8, Unk_27f02d0->Unk_HeapAt(9), 40, "mem");
    field_1c8 = Unk_NewRef<Unk_2433ac0>(field_1b8);
    Unk_13a2060(field_1c8.m_ptr,
                Unk_5cfaf0_Name("bin/script/param/script_id/script_id_record.bin"));
    field_1d0 = Unk_NewRef<Unk_2437648>(field_1b8, field_1b8, 1);
    field_1d8 = Unk_NewRef<Unk_2437418>(field_1b8);
    field_1e0 = Unk_NewRef<Unk_24374c8>(field_1b8);
    Unk_13e4a60(reinterpret_cast<Unk_13e4b50_Cache*>(field_1e0.m_ptr));
    Unk_13e5390(reinterpret_cast<Unk_13e4b50_Cache*>(field_1e0.m_ptr), true);
    field_1e8 = Unk_NewRef<Unk_24370f8>(field_1b8, field_1b8, 8);
    field_1f0 = Unk_NewRef<Unk_2435cb8>(field_1b8);
    field_228 = Unk_NewRef<Unk_23f1050>(field_1b8);
    Unk_dea190(reinterpret_cast<Unk_dea190_Self*>(field_228.m_ptr));
    Unk_5dd790_Request(field_230, Unk_948390("bin/script_event_data/poke_memory.prmb"), field_1b8);
}
