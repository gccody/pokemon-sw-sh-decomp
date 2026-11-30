#pragma once
// A reference-counted object of game/unk_b2b110 (vtable 0x71023cfde8, on
// Unk_239a4c0: its constructor is 0x7100b4a7a0) and what it holds: the
// object of resource holders at +0x58 and an object it owns, freed through
// an allocator. 0x7100b4c050-0x7100b4c080 hand out what the owned object
// gives (they're matched as free functions over self structs). Placeholder
// names: rename once the classes are known.
#include <memory>

#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_23f4660.h"

// The resource holders (vtable 0x71023cfe50, 2 slots: its D2 0x7100b4b9a0 and
// D0 0x7100b4cab0; constructor 0x7100b4a960): a field, then 20 outer holder
// classes (the pairs of Unk_b50940.h, Unk_b4c910.h and src/unsorted/holders),
// from +0x10 to +0x37d8. Its D2 isn't written yet: the holders that
// tools/holdergen.py writes are declared in their .cpp files only.
class Unk_23cfe40 {
public:
    // 0x7100b4b9a0
    virtual ~Unk_23cfe40();

    // 0x7100b58b50: true at once when field_8 is `value`.
    bool Unk_b58b50(u32 value);
    // 0x7100b59e20
    void Unk_b59e20();

    u32 field_8;
    u8 _c[0x37d8 - 0xc];
};
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_23cfe40, 0x37d8);

// The owned object (vtable 0x71023d0760, 2 slots: D2 0x7100b56460 and D0
// 0x7100b56520; constructor 0x7100b56000), 0x48 bytes. The deleter destroys
// it directly (final: no other class derives from it).
class Unk_23d0750 final {
public:
    virtual ~Unk_23d0750();

    u8 _8[0x40];
};
PKMN_SIZE_ASSERT(Unk_23d0750, 0x48);

// What the lock of 0x7100b4c090 is taken as (src/unsorted/locks/Unk_b3abe0.cpp).
class Unk_23d08c0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    // 0x7100b5ec00
    void Unk_b5ec00();
};

extern template Unk_239a418_Ref<Unk_23d08c0> Unk_Lock<Unk_23d08c0>(Unk_239a418_Handle*);

class Unk_23cfdd8 : public Unk_239a4c0 {
public:
    ~Unk_23cfdd8() override;

    bool Unk_b4c090(u32 value);

    Unk_23cfe40 field_58;
    std::unique_ptr<Unk_23d0750, Unk_23f4660_Deleter> field_3830;
};
PKMN_OFFSET_ASSERT(Unk_23cfdd8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23cfdd8, field_3830, 0x3830);
PKMN_SIZE_ASSERT(Unk_23cfdd8, 0x3850);
