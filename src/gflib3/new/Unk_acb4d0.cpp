// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_23cd628 : public Unk_236d378 {
public:
    Unk_23cd628(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1);

    u8 _44[0x5c];
};
PKMN_SIZE_ASSERT(Unk_23cd628, 0xa0);

// 0x7100acb4d0
template Unk_23cd628* Unk_New::Create<Unk_23cd628>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Ref<Unk_239a418>&&,
                                                   Unk_239a418_Ref<Unk_239a418>&&);

class Unk_23cdf58 : public Unk_236d378 {
public:
    Unk_23cdf58(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1);

    u8 _44[0x95c];
};
PKMN_SIZE_ASSERT(Unk_23cdf58, 0x9a0);

// 0x7100acd780
template Unk_23cdf58* Unk_New::Create<Unk_23cdf58>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Ref<Unk_239a418>&&,
                                                   Unk_239a418_Ref<Unk_239a418>&&);

class Unk_23cd948 : public Unk_236d378 {
public:
    Unk_23cd948(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1);

    u8 _44[0x21c];
};
PKMN_SIZE_ASSERT(Unk_23cd948, 0x260);

// 0x7100acda10
template Unk_23cd948* Unk_New::Create<Unk_23cd948>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Ref<Unk_239a418>&&,
                                                   Unk_239a418_Ref<Unk_239a418>&&);
