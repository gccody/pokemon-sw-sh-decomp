// Scope: common
// The move between a motion object's children (src/gflib3/Unk_5b79e0.h):
// its constructor (from its table: its name, the tree of conditions it waits
// for and three values found by name), what the motion object gives it (what
// it tells, a name and a value) and whether its table's field 22 is set.
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_5b79e0.h"

#include "unsorted/Unk_5b89b0.h"

// A flatbuffers vector of tables: its length, then the offsets.
struct Unk_5b7360_Vector {
    const u8* begin() const { return reinterpret_cast<const u8*>(&field_0 + 1); }
    const u8* end() const { return begin() + field_0 * sizeof(u32); }

    u32 field_0;
};

// The iterator the tree's builder takes (as src/unsorted/Unk_5b8180.cpp
// defines it: its copy constructor is its own, so it's passed by reference).
class Unk_5b81d0_Iterator {
public:
    explicit Unk_5b81d0_Iterator(const u8* data) : m_data(data) {}
    Unk_5b81d0_Iterator(const Unk_5b81d0_Iterator& other) : m_data(other.m_data) {}

    const u8* m_data;
};

// The tree of conditions from the table's list (src/unsorted/Unk_5b8180.cpp),
// and whether any of them is a trigger.
std::unique_ptr<Unk_5b89b0_Node, Unk_23f4660_Deleter> Unk_5b81d0(Unk_239a418_Allocator* allocator,
                                                                 Unk_5b9680_Source* source,
                                                                 Unk_5b81d0_Iterator begin,
                                                                 Unk_5b81d0_Iterator end);
bool Unk_5b8920(const Unk_5b89b0_Node* node);

// The value the source finds under the name in the table's field, or none.
static Unk_5b9680_Weak Unk_5b7360_Find(Unk_5b9680_Source* source,
                                       const Unk_5b4150_Table* table,
                                       u16 field) {
    const Unk_5b4150_String* name = table->GetPointer<Unk_5b4150_String>(field);
    return name != nullptr ? source->vf6(Unk_5b9680_Name(name->c_str())) : Unk_5b9680_Weak();
}

// 0x71005b7360
// NON_MATCHING: one store short: the original clears the first byte of
// field_30 (strb wzr, [x0, #0x30]), which looks like an Unk_2398848_Id's flag
// (default false, as the weak references' ids at +0x9c, +0xb4, +0xcc). Its
// callers pass it on as a u64 (0x71005b6340, 0x71005b7910 and the events
// 0x71005b9580/0x71005b9600), so it stays one until they're retyped.
Unk_5b8120::Unk_5b8120(Unk_239a418_Allocator* allocator,
                       Unk_5b9680_Source* source,
                       const Unk_5b4150_Table* table)
    : field_8(nullptr), field_78(nullptr), field_80(nullptr), field_88(0.0f), field_8c(false) {
    field_0 = table;
    field_38 = Unk_5b4150_Name(table->GetPointer<Unk_5b4150_String>(4)->c_str());
    if (const Unk_5b7360_Vector* conditions = table->GetPointer<Unk_5b7360_Vector>(16)) {
        field_58 = Unk_5b81d0(allocator, source, Unk_5b81d0_Iterator(conditions->begin()),
                              Unk_5b81d0_Iterator(conditions->end()));
        field_8c = Unk_5b8920(field_58.get());
    }
    field_90 = Unk_5b7360_Find(source, table, 24);
    field_a8 = Unk_5b7360_Find(source, table, 26);
    field_c0 = Unk_5b7360_Find(source, table, 28);
}

// 0x71005b7910
void Unk_5b7910(Unk_5b8120* move, void* listener, const Unk_5b4150_Name* name, u64 value) {
    move->field_8 = static_cast<Unk_5b8120_Listener*>(listener);
    move->field_10 = *name;
    move->field_30 = value;
}

// 0x71005b79a0
bool Unk_5b79a0(const Unk_5b8120* move) {
    return move->field_0->Get<u8>(22, 0) != 0;
}
