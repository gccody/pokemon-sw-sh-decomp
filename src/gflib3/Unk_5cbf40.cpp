// Scope: common
//
// A gflib3 object on Unk_5cbe20 (src/gflib3/Unk_5cbe20.h): vtable
// 0x7102399278, 0x220 bytes, with two lists of words. Placeholder names:
// rename once the class is known.
#include <vector>

#include "gflib3/Unk_5cbe20.h"
#include "unsorted/Unk_2771620.h"

// A container allocator that takes the allocator current on this thread when
// it's made: the vector's pointers are zeroed before it asks.
template <class T>
class Unk_2399268_Allocator : public Unk_239a418_StdAllocator<T> {
public:
    Unk_2399268_Allocator() { this->field_0 = Unk_2771620_Current(); }
};

// A vector of words, and two words after it (the shape of
// Unk_2399590_Nodes, src/gflib3/Unk_2399590.h).
struct Unk_2399268_List {
    Unk_2399268_List() : field_20(0), field_28(0) {}

    std::vector<u64, Unk_2399268_Allocator<u64>> field_0;
    u64 field_20;
    u32 field_28;
};
static_assert(sizeof(Unk_2399268_List) == 0x30, "Unk_2399268_List");

// Its constructor is the key function: the vtable, the destructors and
// their thunks are this TU's. The type getter is too big to be inlined:
// vf_type and its thunks call it (0x71005cc540).
// claims Unk_2399268
class Unk_2399268 : public Unk_5cbe20 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }

    Unk_2399268();
    ~Unk_2399268() override {}

    const Unk_239a418_Type* vf_type() override;
    void vf7() override;

    bool field_1b0;
    s32 field_1b4;
    Unk_2399268_List field_1b8;
    Unk_2399268_List field_1e8;
    bool field_218;
    u32 field_21c;
};
static_assert(sizeof(Unk_2399268) == 0x220, "Unk_2399268");
PKMN_OFFSET_ASSERT(Unk_2399268, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2399268, field_1b4, 0x1b4);
PKMN_OFFSET_ASSERT(Unk_2399268, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_2399268, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_2399268, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_2399268, field_21c, 0x21c);

// 0x71005cbf40
Unk_2399268::Unk_2399268() {
    Unk_2399268::vf7();
}

// 0x71005cc040
void Unk_2399268::vf7() {
    Unk_5cbe20_Reset();
    field_1b0 = true;
    field_1b4 = -1;
    field_1b8.field_0.clear();
    field_1e8.field_0.clear();
    field_218 = false;
    field_21c = 0;
}

// 0x71005cc090 (D2), 0x71005cc150 (D0), thunks 0x71005cc220/0x71005cc2e0
// (+0x48) and 0x71005cc3c0/0x71005cc480 (+0x50): the destructor is inline.

// 0x71005cc210, thunks 0x71005cc3a0 (+0x48) and 0x71005cc3b0 (+0x50); with
// the type getter 0x71005cc540.
const Unk_239a418_Type* Unk_2399268::vf_type() {
    return Unk_GetType();
}
