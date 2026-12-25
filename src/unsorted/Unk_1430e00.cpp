// Scope: common
//
// Two objects made with two references on one base: the first keeps one more
// pointer, the second a pair of numbers and three pointers.

#include <types.h>
#include <utility>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f43c8.h"

// vtable 0x710243ac98.
class Unk_243ac98 : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_243ac98() override;

    void* field_78 = nullptr;
    void* field_80 = nullptr;
    void* field_88 = nullptr;
};
PKMN_SIZE_ASSERT(Unk_243ac98, 0x90);

// vtable 0x710243abc8.
class Unk_243abc8 : public Unk_243ac98 {
public:
    Unk_243abc8(Unk_239a418_Ref<Unk_239a418> a1, Unk_239a418_Ref<Unk_239a418> a2, void* a3)
        : Unk_243ac98(a1, a2), field_90(a3) {}
    ~Unk_243abc8() override;

    void* field_90;
};
PKMN_SIZE_ASSERT(Unk_243abc8, 0x98);

// 0x7101430e00
template Unk_243abc8* Unk_New::Create<Unk_243abc8>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Ref<Unk_239a418>&&,
                                                   Unk_239a418_Ref<Unk_239a418>&&,
                                                   void*&);

struct Unk_1430fc0_Pair {
    u32 field_0;
    u32 field_4;
};

// vtable 0x710243b008.
class Unk_243b008 : public Unk_243ac98 {
public:
    Unk_243b008(Unk_239a418_Ref<Unk_239a418> a1,
                Unk_239a418_Ref<Unk_239a418> a2,
                const Unk_1430fc0_Pair& a3)
        : Unk_243ac98(a1, a2), field_94(a3) {}
    ~Unk_243b008() override;

    u32 field_90 = 1;
    Unk_1430fc0_Pair field_94;
    void* field_a0 = nullptr;
    void* field_a8 = nullptr;
    void* field_b0 = nullptr;
};
PKMN_SIZE_ASSERT(Unk_243b008, 0xb8);

// 0x7101430fc0
template Unk_243b008* Unk_New::Create<Unk_243b008>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Ref<Unk_239a418>&&,
                                                   Unk_239a418_Ref<Unk_239a418>&&,
                                                   Unk_1430fc0_Pair&);
