#pragma once
// The list of players with their names that a battle's states show: a line for each. Filled by
// 0x7100abc6a0, 0x7100fdb4e0 and 0x7100fe6640. Placeholder names: rename once the classes are
// known.
#include <utility>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"

extern void* Unk_27f0358;

// A text (src/gflib3/Unk_23a0e68.h), as an object with references.
class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(u32 capacity);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);
struct Unk_b6f8c0 {
    u32 Unk_b6fa70(Unk_23a0e68* target) const;
};
struct Unk_136b780;
u8* Unk_136b780_getField60Ptr(Unk_136b780* self);
class Unk_2432540 : public Unk_239a418 {};

// A player of the session: what 0x7101052c50 gives.
struct Unk_abc6a0_Entry {
    void* field_0;
    Unk_239a418_Ref<Unk_2432540> field_8;
};
PKMN_SIZE_ASSERT(Unk_abc6a0_Entry, 0x10);
struct Unk_abc6a0_EntryRef {
    Unk_abc6a0_EntryRef(const Unk_abc6a0_EntryRef&);
    const Unk_abc6a0_Entry* field_0;
};
PKMN_SIZE_ASSERT(Unk_abc6a0_EntryRef, 0x8);
void Unk_13149a0(void* a0, u32 a1, void* a2);
struct Unk_1311c60;
void Unk_1311c60_call(Unk_1311c60* self, void* value, Unk_239a418& arg2);

// One line of the list.
struct Unk_abe950 {
    Unk_239a418_Ref2<Unk_239a418> field_0;
    Unk_239a418_Ref2<Unk_23a0e68> field_8;
    Unk_239a418_Ref2<Unk_23a0e68> field_10;
};
PKMN_SIZE_ASSERT(Unk_abe950, 0x18);
using Unk_abc6a0_Lines = std::vector<Unk_abe950, Unk_2771620_Allocator<Unk_abe950>>;
extern template void Unk_abc6a0_Lines::__push_back_slow_path<const Unk_abe950&>(const Unk_abe950&);

// The list, if there is one.
struct Unk_abc6a0_Result {
    Unk_abc6a0_Result() : m_engaged(false) {}
    Unk_abc6a0_Result(Unk_abc6a0_Lines&& lines) : m_lines(std::move(lines)) { m_engaged = true; }
    ~Unk_abc6a0_Result() {
        if (m_engaged) {
            m_lines.~vector();
            m_engaged = false;
        }
    }

    bool m_engaged;
    union {
        Unk_abc6a0_Lines m_lines;
    };
};
PKMN_SIZE_ASSERT(Unk_abc6a0_Result, 0x38);
