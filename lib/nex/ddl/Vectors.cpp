// Scope: common
//
// The slow path of push_back for NEX's vectors of DDL structures whose copy
// constructors aren't inline (lib/nex/ddl/Lists.cpp has those that are). The
// structures are placeholders named after their vtables.
#include <nn/nex/qVector.h>

class Unk_240d0f8 {
public:
    Unk_240d0f8(const Unk_240d0f8& other);
    virtual ~Unk_240d0f8();

    u8 field_8[0x128];
};
PKMN_SIZE_ASSERT(Unk_240d0f8, 0x130);

class Unk_158c660 : public Unk_240d0f8 {
public:
    Unk_158c660(const Unk_158c660& other) : Unk_240d0f8(other) {}
    virtual ~Unk_158c660();
};

// 0x71015984f0
template void std::vector<Unk_158c660, nn::nex::MemAllocator<Unk_158c660>>::__push_back_slow_path(const Unk_158c660&);

class Unk_244ced8 {
public:
    Unk_244ced8(const Unk_244ced8& other);
    virtual ~Unk_244ced8();

    u8 field_8[0x200];
};
PKMN_SIZE_ASSERT(Unk_244ced8, 0x208);

class Unk_158a0f0 : public Unk_244ced8 {
public:
    Unk_158a0f0(const Unk_158a0f0& other) : Unk_244ced8(other) {}
    virtual ~Unk_158a0f0();
};

// 0x7101598870
template void std::vector<Unk_158a0f0, nn::nex::MemAllocator<Unk_158a0f0>>::__push_back_slow_path(const Unk_158a0f0&);

class Unk_244ce58 {
public:
    Unk_244ce58(const Unk_244ce58& other);
    virtual ~Unk_244ce58();

    u8 field_8[0xf0];
};
PKMN_SIZE_ASSERT(Unk_244ce58, 0xf8);

class Unk_158a2d0 : public Unk_244ce58 {
public:
    Unk_158a2d0(const Unk_158a2d0& other) : Unk_244ce58(other) {}
    virtual ~Unk_158a2d0();
};

// 0x7101598a20
template void std::vector<Unk_158a2d0, nn::nex::MemAllocator<Unk_158a2d0>>::__push_back_slow_path(const Unk_158a2d0&);

class Unk_244cbd8 {
public:
    Unk_244cbd8(const Unk_244cbd8& other);
    virtual ~Unk_244cbd8();

    u8 field_8[0x138];
};
PKMN_SIZE_ASSERT(Unk_244cbd8, 0x140);

class Unk_244cb78 : public Unk_244cbd8 {
public:
    Unk_244cb78(const Unk_244cb78& other) : Unk_244cbd8(other) {}
    virtual ~Unk_244cb78();
};

// 0x7101598350
template void std::vector<Unk_244cb78, nn::nex::MemAllocator<Unk_244cb78>>::__push_back_slow_path(const Unk_244cb78&);

class Unk_23a2990 {
public:
    Unk_23a2990(const Unk_23a2990& other);
    virtual ~Unk_23a2990();

    u8 field_8[0x90];
};
PKMN_SIZE_ASSERT(Unk_23a2990, 0x98);

// 0x71015ad290
template void std::vector<Unk_23a2990, nn::nex::MemAllocator<Unk_23a2990>>::__push_back_slow_path(const Unk_23a2990&);

class Unk_244dd68 {
public:
    Unk_244dd68(const Unk_244dd68& other);
    virtual ~Unk_244dd68();

    u8 field_8[0x68];
};
PKMN_SIZE_ASSERT(Unk_244dd68, 0x70);

// 0x71015ae280
template void std::vector<Unk_244dd68, nn::nex::MemAllocator<Unk_244dd68>>::__push_back_slow_path(const Unk_244dd68&);

class Unk_244c538 {
public:
    Unk_244c538(const Unk_244c538& other);
    virtual ~Unk_244c538();

    u8 field_8[0x70];
};
PKMN_SIZE_ASSERT(Unk_244c538, 0x78);

class Unk_244c4d8 : public Unk_244c538 {
public:
    Unk_244c4d8(const Unk_244c4d8& other) : Unk_244c538(other) {}
    virtual ~Unk_244c4d8();
};

// 0x7101596200
template void std::vector<Unk_244c4d8, nn::nex::MemAllocator<Unk_244c4d8>>::__push_back_slow_path(const Unk_244c4d8&);
