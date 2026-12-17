// Scope: common
//
// The lookup of an Unk_27771c8's object as an Unk_23c1930
// (src/unsorted/Unk_59bee0.h), which 0x7100974710 calls (not decompiled yet:
// the instance is emitted in its TU). Its kind test is inlined and calls T's
// getter (0x7100979390, src/unsorted/types/Unk_978880.cpp), which is too big to
// inline, as Unk_59bee0<Unk_23e4ba0>'s does (src/unsorted/Unk_cff770.cpp): a
// shape of the lookup tools/findgen.py doesn't write. Placeholder names: rename
// once the classes are known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_59bee0.h"

// The class whose type getter the lookup calls (out of line).
class Unk_23c1930 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// 0x7100979850
template Unk_23c1930* Unk_59bee0<Unk_23c1930>(Unk_27771c8* owner,
                                              const Unk_59bee0_Tag<Unk_23c1930>&);
