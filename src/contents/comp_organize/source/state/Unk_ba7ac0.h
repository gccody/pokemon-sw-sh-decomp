#pragma once
// Unk_23d3240 (vtable 0x71023d3250, game/comp_organize), 0x780 bytes: a view
// on Unk_23d3130 (its type's parent; it keeps Unk_23d3130's slot 8) with three
// callables of its own. Its destructor (0x7100bacdc0) inlines Unk_23d3130's.
// The setters and the detail switches are in Unk_ba7ac0.cpp and
// Unk_ba8110.cpp. Placeholder names: rename once the class is known.
#include <stdio.h>
#include <types.h>

#include "contents/comp_organize/source/state/Unk_ba6c40.h"

class Unk_23d3240 : public Unk_23d3130 {
public:
    // Defined with its vtable, not here.
    ~Unk_23d3240() override;

    void Unk_ba7c30(bool visible);
    void Unk_ba7c60(const Unk_23d3008_Callable& callable);
    void Unk_ba7cd0(const Unk_23d3008_Callable& callable);
    void Unk_ba7d40(const Unk_23d3008_Callable& callable);
    void Unk_ba7e40();
    void Unk_ba8110();
    void Unk_ba83e0();

    u8 _5e0[0x10];
    Unk_23d3008_Callable field_5f0;
    Unk_23d3008_Callable field_670;
    Unk_23d3008_Callable field_6f0;
    u32 field_770;
};
static_assert(sizeof(Unk_23d3240) == 0x780, "Unk_23d3240");
PKMN_OFFSET_ASSERT(Unk_23d3240, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23d3240, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23d3240, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_23d3240, field_770, 0x770);

// A name of up to 99 characters, zeroed and then formatted: the detail
// switches build their layout's part names with it.
struct Unk_23d3240_Name {
    explicit Unk_23d3240_Name(const char* str) : field_0() {
        snprintf(field_0, sizeof(field_0), "%s", str);
    }

    char field_0[100];
};
static_assert(sizeof(Unk_23d3240_Name) == 100, "Unk_23d3240_Name");
