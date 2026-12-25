#pragma once
// NEX 4.6.8: what the DataStore says of an object that a download asks for, in
// the two versions of its API (DDL-shaped classes without RTTI: placeholders
// named after their vtable and the base's stream-in function).
#include <types.h>

class Unk_15913f0 {
public:
    Unk_15913f0() : field_8(0) {}
    Unk_15913f0(const Unk_15913f0& other)
        : field_8(other.field_8), field_c(other.field_c), field_10(other.field_10), field_18(other.field_18), field_1c(other.field_1c), field_1e(other.field_1e) {}
    virtual ~Unk_15913f0() {}

    u8 field_8;
    u32 field_c;
    u64 field_10;
    u32 field_18;
    u16 field_1c;
    u16 field_1e;
};
PKMN_OFFSET_ASSERT(Unk_15913f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15913f0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15913f0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15913f0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15913f0, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_15913f0, field_1e, 0x1e);
PKMN_SIZE_ASSERT(Unk_15913f0, 0x20);

class Unk_244c878 : public Unk_15913f0 {
public:
    Unk_244c878() {}
    Unk_244c878(const Unk_244c878& other) : Unk_15913f0(other) {}
};

class Unk_15911b0 {
public:
    Unk_15911b0() : field_8(0) {}
    Unk_15911b0(const Unk_15911b0& other)
        : field_8(other.field_8), field_10(other.field_10), field_18(other.field_18), field_20(other.field_20), field_24(other.field_24), field_28(other.field_28) {}
    virtual ~Unk_15911b0() {}

    u8 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u16 field_24;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15911b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15911b0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15911b0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15911b0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15911b0, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_15911b0, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_15911b0, 0x30);

class Unk_244c958 : public Unk_15911b0 {
public:
    Unk_244c958() {}
    Unk_244c958(const Unk_244c958& other) : Unk_15911b0(other) {}
};
