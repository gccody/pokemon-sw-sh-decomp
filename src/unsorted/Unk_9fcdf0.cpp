// Scope: common
// Objects made and kept by their ids: four tables that make an object of their
// own kind, keep it in an unordered_map and return it. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

typedef Unk_239a418_Ref2<Unk_239a418> Unk_9fcdf0_Ref;

// The mapped types, named after each map's __rehash (src/unsorted/Unk_597350.cpp).
struct Unk_967ff0 {
    Unk_967ff0(const Unk_9fcdf0_Ref& ref) : field_0(ref) {}
    Unk_9fcdf0_Ref field_0;
};
struct Unk_969100 {
    Unk_969100(const Unk_9fcdf0_Ref& ref) : field_0(ref) {}
    Unk_9fcdf0_Ref field_0;
};
struct Unk_968e40 {
    Unk_968e40(const Unk_9fcdf0_Ref& ref) : field_0(ref) {}
    Unk_9fcdf0_Ref field_0;
};
struct Unk_9698a0 {
    Unk_9698a0(const Unk_9fcdf0_Ref& ref) : field_0(ref) {}
    Unk_9fcdf0_Ref field_0;
};

// The functions that make the objects take an object they don't read, an
// allocator, the object's kind and what the table keeps for it.
struct Unk_9fcdf0_Maker {
    u64 field_0;
};
typedef void* Unk_9fcdf0_Make(void*, void*, void*, void*);
void* Unk_a37ff0(void*, void*, void*, void*);
void* Unk_a663e0(void*, void*, void*, void*);
void* Unk_a67630(void*, void*, void*, void*);
void* Unk_a687b0(void*, void*, void*, void*);

template <class T, Unk_9fcdf0_Make Make>
struct Unk_9fcdf0_Table {
    // Makes an object, keeps it by its id and returns it.
    Unk_9fcdf0_Ref Unk_9fcdf0(void* allocator, u32 kind, s32 id) {
        Unk_9fcdf0_Ref object(Create(allocator, kind));
        field_8.emplace(id, object);
        return object;
    }
    Unk_239a418* Create(void* allocator, const u32& kind) {
        Unk_9fcdf0_Maker maker;
        return static_cast<Unk_239a418*>(
            Make(&maker, allocator, const_cast<u32*>(&kind), field_60));
    }

    u64 field_0;
    Unk_2771620_Map<s32, T> field_8;
    u8 field_60[8];  // its size isn't known
};

typedef Unk_9fcdf0_Table<Unk_967ff0, Unk_a37ff0> Unk_9fcdf0_Self;
PKMN_OFFSET_ASSERT(Unk_9fcdf0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9fcdf0_Self, field_60, 0x60);

// 0x71009fcdf0
template Unk_9fcdf0_Ref Unk_9fcdf0_Table<Unk_967ff0, Unk_a37ff0>::Unk_9fcdf0(void*, u32, s32);

// 0x7100a435f0
template Unk_9fcdf0_Ref Unk_9fcdf0_Table<Unk_969100, Unk_a663e0>::Unk_9fcdf0(void*, u32, s32);

// 0x7100a48600
template Unk_9fcdf0_Ref Unk_9fcdf0_Table<Unk_968e40, Unk_a67630>::Unk_9fcdf0(void*, u32, s32);

// 0x7100a4ef70
template Unk_9fcdf0_Ref Unk_9fcdf0_Table<Unk_9698a0, Unk_a687b0>::Unk_9fcdf0(void*, u32, s32);
