// Scope: common
// The makers of six resource classes (Unk_New::Create instances: five on
// Unk_23f5d00, one on Unk_239a4c0), Unk_23d0770's constructor (a resource
// that keeps its own file name) and two of the string getters of a resource's
// root table. The classes' constructors are called, not inlined: they're
// defined in other TUs (Unk_23d07e0's in Unk_b57be0.cpp). Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "battle/battle_engine/Unk_b573d0.h"
#include "gflib3/Unk_New.h"

// The other classes on Unk_23f5d00 made here, named after their vtables.
// Their destructors and vf5 are in src/unsorted/virtual. They hold nothing of
// their own: their makers allocate 0x180 bytes, Unk_23f5d00's size.
class Unk_23d0bd8 : public Unk_23f5d00 {
public:
    Unk_23d0bd8();
    ~Unk_23d0bd8() override;
};
PKMN_SIZE_ASSERT(Unk_23d0bd8, 0x180);

class Unk_23d0b68 : public Unk_23f5d00 {
public:
    Unk_23d0b68();
    ~Unk_23d0b68() override;
};
PKMN_SIZE_ASSERT(Unk_23d0b68, 0x180);

class Unk_23d0850 : public Unk_23f5d00 {
public:
    Unk_23d0850();
    ~Unk_23d0850() override;
};
PKMN_SIZE_ASSERT(Unk_23d0850, 0x180);

class Unk_23d18c8 : public Unk_23f5d00 {
public:
    Unk_23d18c8();
    ~Unk_23d18c8() override;
};
PKMN_SIZE_ASSERT(Unk_23d18c8, 0x180);

// A class on Unk_239a4c0 with Unk_23f5d00's member at +0x60 (vtable
// 0x71023d1860; its constructor, 0x7100b82f00, inlines Unk_239a4c0's).
class Unk_23d1860 : public Unk_239a4c0 {
public:
    Unk_23d1860();
    ~Unk_23d1860() override;

    u64 field_58;
    Unk_236d618 field_60;
};
PKMN_OFFSET_ASSERT(Unk_23d1860, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23d1860, field_60, 0x60);
PKMN_SIZE_ASSERT(Unk_23d1860, 0x170);

// A resource that keeps its file name (vtable 0x71023d0770): its vf5 returns
// it (0x7100b57af0).
class Unk_23d0770 : public Unk_23f5d00 {
public:
    explicit Unk_23d0770(const Unk_b573d0_Name& name);
    ~Unk_23d0770() override;
    u8* vf5() override;

    Unk_b573d0_Name field_180;
};
PKMN_OFFSET_ASSERT(Unk_23d0770, field_180, 0x180);
PKMN_SIZE_ASSERT(Unk_23d0770, 0x1a0);

// NON_MATCHING (the six makers): the original splits the constructor's call
// on the allocation's null test (LLVM's call site splitting: one call with a
// null pointer after the allocator's failure hook) and keeps both calls out of
// line. Here, with the constructor only declared, nothing is split; defined in
// this TU, it is inlined and still not split. As Unk_New::Create<Unk_23f7780>
// in src/unsorted/Unk_ed9250.cpp.
// 0x7100b573d0
template Unk_23d07e0* Unk_New::Create<Unk_23d07e0>(Unk_239a418_Allocator*);

// 0x7100b574b0
template Unk_23d0bd8* Unk_New::Create<Unk_23d0bd8>(Unk_239a418_Allocator*);

// 0x7100b57590
template Unk_23d0b68* Unk_New::Create<Unk_23d0b68>(Unk_239a418_Allocator*);

// 0x7100b57670
template Unk_23d0850* Unk_New::Create<Unk_23d0850>(Unk_239a418_Allocator*);

// 0x7100b57750
template Unk_23d18c8* Unk_New::Create<Unk_23d18c8>(Unk_239a418_Allocator*);

// 0x7100b57830
template Unk_23d1860* Unk_New::Create<Unk_23d1860>(Unk_239a418_Allocator*);

// 0x7100b57910
Unk_23d0770::Unk_23d0770(const Unk_b573d0_Name& name) : field_180(name) {}

// 0x7100b57b00
const char* Unk_b57b00(void* self) {
    return Unk_b573d0_RootString(self, 8);
}

// 0x7100b57b70
const char* Unk_b57b70(void* self) {
    return Unk_b573d0_RootString(self, 0xa);
}
