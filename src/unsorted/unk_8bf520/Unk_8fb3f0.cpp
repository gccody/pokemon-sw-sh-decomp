// Scope: common
#include <types.h>

#include "unsorted/Unk_8ecd50_Array.h"

Unk_239a418_Allocator* Unk_e7f7f0(void*);

struct Unk_8fb3f0_Entry {
    u64 field_0[5];
};
PKMN_OFFSET_ASSERT(Unk_8fb3f0_Entry, field_0, 0x0);

class Unk_23bd8a8_Base {
public:
    explicit Unk_23bd8a8_Base(void* view) : field_8(view) {}
    virtual ~Unk_23bd8a8_Base() {}
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_23bd8a8_Base, field_8, 0x8);

class Unk_23bd8a8 : public Unk_23bd8a8_Base {
public:
    Unk_23bd8a8(void* view, void* a2);
    ~Unk_23bd8a8() override;
    virtual void vf2();

    void* field_10;
    u64 field_18[12] = {};
    u32 field_78 = 0;
    Unk_8ecd50_Fields<Unk_8fb3f0_Entry> field_80;
    u32 field_120 = 0;
    u64 field_128[7] = {};
    void* field_160 = nullptr;
    void* field_168 = nullptr;
};
PKMN_SIZE_ASSERT(Unk_23bd8a8, 0x170);

// 0x71008fb3f0
Unk_23bd8a8::Unk_23bd8a8(void* view, void* a2)
    : Unk_23bd8a8_Base(view), field_10(a2), field_80(0x80, Unk_e7f7f0(this)) {}
