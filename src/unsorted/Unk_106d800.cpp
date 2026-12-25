// Scope: common
// The constructor of an object that keeps its count itself (vtable 0x710240cae8), with an interface
// at +0x58. src/gflib3/new/Unk_1049f60.cpp makes it.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

class Unk_240cb50 {
public:
    virtual ~Unk_240cb50() {}
    virtual void vf2();
};

class Unk_240cad8 : public Unk_239a4c0, public Unk_240cb50 {
public:
    Unk_240cad8();
    ~Unk_240cad8() override;
    void vf2() override;
    virtual void vf5();
    virtual void vf6();  // 0x710106d8a0

    bool field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_240cad8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_240cad8, field_68, 0x68);
PKMN_SIZE_ASSERT(Unk_240cad8, 0x70);

// 0x710106d800 (Shield 0x710106d830)
Unk_240cad8::Unk_240cad8() : field_60(true), field_68(0) {}
