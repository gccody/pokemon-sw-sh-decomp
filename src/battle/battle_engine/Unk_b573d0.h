#pragma once
// The resources of the TU from 0x7100b573d0 to its initialiser (0x7100b58340):
// classes on Unk_23f5d00 (src/unsorted/Unk_23f5d00.h) whose loaded file is
// read in place as FlatBuffers tables (unsorted/Unk_Table.h). Unk_23d07e0 is
// bin/chara/table/autoblink.bin's (its vf5 returns that file name's static).
// Their destructors are the generators' (src/unsorted/virtual/
// Unk_b327a0.cpp). Placeholder names: rename once the classes are known.
#include <types.h>

#include "field/content/Unk_e3b230.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f5d00.h"
#include "unsorted/Unk_Table.h"

// A resource's file name, as vf5 returns it: its hash (64-bit FNV-1a), the
// string, its length and a reference (added when the name is copied).
// Unk_e3b230_Name is the same layout, for the statics. The copy is written
// out: a defaulted one copies the first three fields as one block (clang's
// memcpy of trivially copyable members), where the original copies them one
// at a time, each loaded and then stored.
struct Unk_b573d0_Name {
    Unk_b573d0_Name(const Unk_b573d0_Name& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18) {}

    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref2<Unk_239a418> field_18;
};
PKMN_OFFSET_ASSERT(Unk_b573d0_Name, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b573d0_Name, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b573d0_Name, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_b573d0_Name, 0x20);

// A string in a table: its length, then its characters.
struct Unk_b573d0_String {
    const char* c_str() const { return reinterpret_cast<const char*>(&m_size + 1); }

    u32 m_size;
};

// A vector of scalars in a table: its length, then the elements.
template <class T>
struct Unk_b573d0_Vector {
    const T* begin() const { return reinterpret_cast<const T*>(&m_size + 1); }
    const T* end() const { return begin() + m_size; }

    u32 m_size;
};

// The string of a field of the root table.
inline const char* Unk_b573d0_RootString(void* self, u16 field) {
    return Unk_e3b230_Root(Unk_ead710(self))->GetPointer<Unk_b573d0_String>(field)->c_str();
}

class Unk_23d07e0 : public Unk_23f5d00 {
public:
    Unk_23d07e0();
    ~Unk_23d07e0() override;
    u8* vf5() override;
};
PKMN_SIZE_ASSERT(Unk_23d07e0, 0x180);
