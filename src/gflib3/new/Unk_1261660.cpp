// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_2428058 : public Unk_236d378 {
public:
    Unk_2428058(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1);

    u8 _44[0x7c];
};
PKMN_SIZE_ASSERT(Unk_2428058, 0xc0);

// 0x7101261660
template Unk_2428058* Unk_New::Create<Unk_2428058>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Ref<Unk_239a418>&&,
                                                   Unk_239a418_Ref<Unk_239a418>&&);

class Unk_2427f88 : public Unk_236d378 {
public:
    Unk_2427f88(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1);

    u8 _44[0x44];
};
PKMN_SIZE_ASSERT(Unk_2427f88, 0x88);

// 0x7101261780
template Unk_2427f88* Unk_New::Create<Unk_2427f88>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Ref<Unk_239a418>&&,
                                                   Unk_239a418_Ref<Unk_239a418>&&);
