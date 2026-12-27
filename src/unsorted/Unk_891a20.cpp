// Scope: common
// A list of a battle's packets (vtable 0x71023b7e40), one for each player. Placeholder names:
// rename once the classes are known.
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23b7ea8.h"
#include "unsorted/Unk_683020.h"

struct Unk_892380;
void Unk_892380_set(Unk_892380* self);

class Unk_23b7e40 : public Unk_239a4c0 {
public:
    Unk_23b7e40(u64 heap, u32 count);
    ~Unk_23b7e40() override;

    void Unk_Clear() {
        field_104 = 0;
        for (u32 i = 0; i < field_100; ++i)
            Unk_892380_set(reinterpret_cast<Unk_892380*>(&field_a0[i]));
    }

    Unk_683020_Allocator<Unk_23b7ea8> field_60;
    std::vector<Unk_23b7ea8, Unk_683020_Allocator<Unk_23b7ea8>> field_a0;
    u32 field_100;  // the number of packets
    u32 field_104;
};
PKMN_OFFSET_ASSERT(Unk_23b7e40, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23b7e40, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23b7e40, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23b7e40, field_104, 0x104);

// 0x71008920d0
template void std::vector<Unk_23b7ea8, Unk_683020_Allocator<Unk_23b7ea8>>::__push_back_slow_path<
    Unk_23b7ea8>(Unk_23b7ea8&&);

// 0x7100891a20
Unk_23b7e40::Unk_23b7e40(u64 heap, u32 count)
    : field_60(reinterpret_cast<Unk_239a418_Allocator*>(heap), 0x689b467ca0fef),
      field_a0(field_60),
      field_100(count),
      field_104(0) {
    for (u32 i = 0; i < count; ++i)
        field_a0.push_back(Unk_23b7ea8());
    Unk_Clear();
}

// 0x7100891bf0 (deleting: 0x7100891d60; from the interface at +0x48: 0x7100891d50 and
// 0x7100891d70)
Unk_23b7e40::~Unk_23b7e40() {
    field_a0.clear();
}
