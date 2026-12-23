// Scope: common
// The entries of the tables of src/unsorted/Unk_596d40.cpp's file.
#pragma once

#include <types.h>

#include "gflib3/Unk_5b4370.h"
#include "unsorted/Unk_2771620.h"

// A flatbuffers vector of tables: their count, then the offset of each, from
// where it's stored.
struct Unk_596e90_Offset {
    const Unk_5b4150_Table* Get() const {
        return reinterpret_cast<const Unk_5b4150_Table*>(reinterpret_cast<const u8*>(this) +
                                                         field_0);
    }

    u32 field_0;
};
struct Unk_596e90_Vector {
    u32 size() const { return field_0; }
    const Unk_596e90_Offset* begin() const { return field_4; }
    const Unk_596e90_Offset* end() const { return field_4 + field_0; }

    u32 field_0;
    Unk_596e90_Offset field_4[1];
};

inline bool operator==(const Unk_5b4150_Name& a, const Unk_5b4150_Name& b) {
    return a.field_0 == b.field_0;
}
namespace std {
template <>
struct hash<Unk_5b4150_Name> {
    size_t operator()(const Unk_5b4150_Name& name) const { return name.field_0; }
};
}  // namespace std

// A table's entry: the entry's table and its name.
class Unk_597860 {
public:
    explicit Unk_597860(const Unk_5b4150_Table* table);  // 0x7100597860
    const Unk_5b4150_Name& Unk_597920() const;           // 0x7100597920
    Unk_597860(const Unk_597860& other) : field_0(other.field_0), field_8(other.field_8) {}

    const Unk_5b4150_Table* field_0;
    Unk_5b4150_Name field_8;
};
const Unk_597860& Unk_597960_get();

// A table's entries by their names.
class Unk_596e90 {
public:
    explicit Unk_596e90(const Unk_5b4150_Table* table);  // 0x7100596e90
    Unk_596e90(const Unk_596e90& other) = default;

    const Unk_597860& Unk_597f00(const Unk_5b4150_Name& name) const;

    const Unk_5b4150_Table* field_0;
    Unk_2771620_Map<Unk_5b4150_Name, Unk_597860> field_8;
};
PKMN_SIZE_ASSERT(Unk_596e90, 0x60);

// A group of three: its table, its name and their entries.
class Unk_597970 {
public:
    explicit Unk_597970(const Unk_5b4150_Table* table);  // 0x7100597970
    Unk_597970(const Unk_597970& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_28(other.field_28),
          field_88(other.field_88),
          field_e8(other.field_e8) {}
    ~Unk_597970();                              // 0x71005e09f0
    const Unk_5b4150_Name& Unk_597b40() const;  // 0x7100597b40

    const Unk_5b4150_Table* field_0;
    Unk_5b4150_Name field_8;
    Unk_596e90 field_28;
    Unk_596e90 field_88;
    Unk_596e90 field_e8;
};
PKMN_SIZE_ASSERT(Unk_597970, 0x148);
