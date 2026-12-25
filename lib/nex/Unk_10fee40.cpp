// Scope: common
//
// A class of the game (vtable 0x7102418070) that keeps a string and a map
// from strings to values of NEX's, and the copies of that map's functions it
// brings: the first ones of the executable, which NEX uses too.
#include <nn/nex/Unk_2418070.h>

typedef Unk_Tree<nn::nex::String, Unk_15beca0_Value> ValueTree;

// 0x71010fee40
Unk_2418070::Unk_2418070(const Unk_2418070& other)
    : field_8(other.field_8),
      field_10(other.field_10),
      field_18(other.field_18),
      field_20(other.field_20),
      field_28(other.field_28),
      field_30(other.field_30),
      field_58(other.field_58),
      field_60(other.field_60) {}

// 0x71010fef60: Unk_2418070's destructor (inline), called by the ones below.

// 0x71010fefb0
void Unk_10fefb0(void* self) {
    static_cast<Unk_2418070*>(self)->Unk_2418070::~Unk_2418070();
    Unk_15b6e10(self);
}

// 0x71010ff000
void Unk_10ff000(void* self) {
    static_cast<Unk_2418070*>(self)->Unk_2418070::~Unk_2418070();
    Unk_15b6e10(self);
}

// 0x71010ff050
template ValueTree::iterator ValueTree::__emplace_hint_unique_key_args<
    nn::nex::String, const std::pair<const nn::nex::String, Unk_15beca0_Value>&>(
    ValueTree::const_iterator, const nn::nex::String&,
    const std::pair<const nn::nex::String, Unk_15beca0_Value>&);

// 0x71010ff130
template ValueTree::__node_base_pointer& ValueTree::__find_equal<nn::nex::String>(
    ValueTree::const_iterator, ValueTree::__parent_pointer&, ValueTree::__node_base_pointer&,
    const nn::nex::String&);

// 0x71010ff360
template void ValueTree::destroy(ValueTree::__node_pointer);
