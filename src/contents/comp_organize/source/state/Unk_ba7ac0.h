#pragma once
// Unk_23d3240 (vtable 0x71023d3250, game/comp_organize), 0x780 bytes: a view
// on Unk_23d3130 (its type's parent; it keeps Unk_23d3130's slot 8) with three
// callables of its own. Its destructor (0x7100bacdc0) inlines Unk_23d3130's.
// Its setters and detail switches are in Unk_ba7ac0.cpp. Placeholder names:
// rename once the class is known.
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

// A name of up to 99 characters, made from a string with snprintf (zeroed
// first). One left uninitialised (a member assigned later) isn't zeroed.
struct Unk_23d3240_Name {
    Unk_23d3240_Name() = default;
    Unk_23d3240_Name(const char* str) : field_0() { snprintf(field_0, sizeof(field_0), "%s", str); }

    Unk_23d3240_Name& operator=(const char* str) {
        *this = Unk_23d3240_Name(str);
        return *this;
    }

    char field_0[100];
};
static_assert(sizeof(Unk_23d3240_Name) == 100, "Unk_23d3240_Name");

// The parts of a layout, by their names' hashes: "<kind>_<prefix>_<name>",
// or "<kind>_<name>" without a prefix. The prefix is copied through a
// character array: the original's strings share that array's stack slot
// (the inliner merges same-typed arrays), which the detail switches' frames
// show.
class Unk_23d3240_Parts {
public:
    // Without a prefix: value-initialise it (`Unk_23d3240_Parts parts{}`) to
    // have none.
    Unk_23d3240_Parts() = default;

    explicit Unk_23d3240_Parts(const Unk_23d3240_Name& prefix) {
        char str[100] = {};
        snprintf(str, sizeof(str), "%s", prefix.field_0);
        field_0 = str;
    }

    u64 Anime(const char* name) const {
        char str[100] = {};
        if (field_0.field_0[0] != '\0')
            snprintf(str, sizeof(str), "anime_%s_%s", field_0.field_0, name);
        else
            snprintf(str, sizeof(str), "anime_%s", name);
        return Unk_5cfaf0_Name::Hash(str);
    }

    u64 Pane(const char* name) const {
        char str[100] = {};
        if (field_0.field_0[0] != '\0')
            snprintf(str, sizeof(str), "pane_%s_%s", field_0.field_0, name);
        else
            snprintf(str, sizeof(str), "pane_%s", name);
        return Unk_5cfaf0_Name::Hash(str);
    }

    Unk_23d3240_Name field_0;
};

// The parts as Unk_23d3008's button and some of the detail switches have them: the prefix goes
// through a name made from the copy, not assigned from the string. That's the original's
// frame: the copy's array comes before the name, and the parts' strings share it.
class Unk_23d3008_Parts : public Unk_23d3240_Parts {
public:
    explicit Unk_23d3008_Parts(const Unk_23d3240_Name& prefix) {
        char str[100] = {};
        snprintf(str, sizeof(str), "%s", prefix.field_0);
        field_0 = Unk_23d3240_Name(str);
    }
};
