#pragma once
// A key, the value that's kept with it, and the time it came (0x40 bytes). The
// types are those of the records' parts (src/unsorted/Unk_10783c0.h).
// Placeholder names: rename once the class is known.
#include <types.h>

#include "unsorted/Unk_10783c0.h"

class Unk_1066670 {
public:
    Unk_1066670(const Unk_106dcb0_Return& key, const Unk_106e210_Value& value);

    const Unk_106dcb0_Return& Unk_106b070() const;
    const Unk_106e210_Value& Unk_106b080() const;
    const s64& Unk_106b090() const;
    // Takes another value over. Tells whether it's another one.
    bool Unk_106b0a0(const Unk_106e210_Value& value);
    void Unk_106b100(const Unk_106dcb0_Return& key, const Unk_106e210_Value& value);

    Unk_106dcb0_Return field_0;
    Unk_106e210_Value field_28;
    s64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_1066670, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1066670, field_38, 0x38);
PKMN_SIZE_ASSERT(Unk_1066670, 0x40);
