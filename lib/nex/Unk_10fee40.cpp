// Scope: common
//
// A class of the game (vtable 0x7102418070) that keeps a string and a map
// from strings to values of NEX's, and the copies of that map's functions it
// brings: the first ones of the executable, which NEX uses too.
#include <nn/nex/Unk_StringMap.h>

typedef Unk_Tree<nn::nex::String, Unk_15beca0_Value> ValueTree;

class Unk_2418070 : public nn::nex::RootObject {
public:
    Unk_2418070(const Unk_2418070& other);
    ~Unk_2418070() override;

    u8 field_8;
    u64 field_10;
    u32 field_18;
    u64 field_20;
    u64 field_28;
    nn::nex::String field_30;
    u64 field_58;
    Unk_Map<nn::nex::String, Unk_15beca0_Value> field_60;
};
PKMN_OFFSET_ASSERT(Unk_2418070, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2418070, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2418070, field_60, 0x60);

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

// 0x71010fef60
Unk_2418070::~Unk_2418070() {}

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
