#pragma once
// The packets that Unk_10fb420.cpp makes. Placeholder names: rename them once
// the classes are known.
#include <types.h>

// The packets' bases. Their D2s are virtual/Unk_10f8e00.cpp's; they're empty
// and inline here, so the packets' D0s are `b operator delete`.
class Unk_2417d10 {
public:
    virtual ~Unk_2417d10() {}
    virtual u8* vf2() = 0;
};

class Unk_2417d38 {
public:
    virtual ~Unk_2417d38() {}
    virtual u8* vf2() = 0;
};

class Unk_2417ee0 : public Unk_2417d10 {
public:
    typedef Unk_2417d10 Base;
    Unk_2417ee0() : field_8{} {}
    u8* vf2() override;

    u8 field_8[0x200];
};
PKMN_OFFSET_ASSERT(Unk_2417ee0, field_8, 0x8);

class Unk_2417eb8 : public Unk_2417d38 {
public:
    typedef Unk_2417d38 Base;
    Unk_2417eb8() : field_8{} {}
    u8* vf2() override;

    u8 field_8[0xc8];
};
PKMN_OFFSET_ASSERT(Unk_2417eb8, field_8, 0x8);

// The packet with `size` bytes of payload: its checksum is 0xffff when they
// don't fit, there are none, or there's no id.
Unk_2417ee0 Unk_10fb420(const void* data, u64 size);
Unk_2417eb8 Unk_10fde10(const void* data, u64 size);
