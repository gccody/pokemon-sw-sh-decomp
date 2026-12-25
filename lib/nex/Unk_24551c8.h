#pragma once
// The structure that the responses of lib/nex/Unk_1634bc0.cpp's and
// Unk_1637a20.cpp's calls carry (vtables 0x71024551c8 and 0x7102455168, no RTTI).
#include <nn/nex/ByteStream.h>
#include <nn/nex/String.h>

#include "Unk_StationURL.h"

struct Unk_15b7a70;
struct Unk_15b7b20;
struct Unk_15b7b20_arg1;
void Unk_15b7a70_set(Unk_15b7a70* self);
void Unk_15b7b20_set(Unk_15b7b20* self, const Unk_15b7b20_arg1* value);

// nn::nex::DateTime
class Unk_1637620_DateTime {
public:
    Unk_1637620_DateTime() { Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(this)); }
    void Unk_Set(const u64& value) {
        Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(this), reinterpret_cast<const Unk_15b7b20_arg1*>(&value));
    }

    u64 m_value;
};

// A DDL structure (its vtable) and the class made of it: what a call that
// connects to a server answers.
class Unk_24551c8 : public nn::nex::RootObject {
public:
    Unk_24551c8() : m_version(0) {}
    virtual ~Unk_24551c8();

    u8 m_version;
    u64 field_10;
    nn::nex::Buffer field_18;
    nn::nex::StationURL field_50;
    Unk_1637620_DateTime field_c0;
    nn::nex::String field_c8;
    nn::nex::String field_f0;
};
PKMN_OFFSET_ASSERT(Unk_24551c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24551c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24551c8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_24551c8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_24551c8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_24551c8, field_f0, 0xf0);
class Unk_2455168 : public Unk_24551c8 {
public:
    virtual ~Unk_2455168();
};
