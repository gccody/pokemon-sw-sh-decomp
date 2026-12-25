// Scope: common
//
// Makes an object with 167 entries and two zeroed blocks. It has no constructor
// of its own.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

struct Unk_1381810_Entry {
    u8 field_0 = 0;
    u8 field_1 = 2;
    bool field_2 = false;
    u8 _3[0x15];
    void* field_18 = nullptr;
    void* field_20 = nullptr;
    u16 field_28 = 0;
};
PKMN_SIZE_ASSERT(Unk_1381810_Entry, 0x30);

// vtable 0x7102432928.
class Unk_2432928 : public Unk_239a418 {
public:
    ~Unk_2432928() override;
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();

    Unk_1381810_Entry field_60[167];
    u32 field_1fb0 = 0;
    u8 field_1fb4[0x50c28] = {};
    u32 field_52bdc[3];
    u8 field_52be8[0x549] = {};
};
PKMN_SIZE_ASSERT(Unk_2432928, 0x53138);

// 0x7101381810
template Unk_2432928* Unk_New::Create<Unk_2432928>(Unk_239a418_Allocator*);
