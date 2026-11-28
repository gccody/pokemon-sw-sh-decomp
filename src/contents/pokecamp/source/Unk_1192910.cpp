// Scope: common
// The type getter of Unk_241d0c0 (src/contents/pokecamp/source/
// Unk_11926e0.cpp), in a TU of its own though the original's is vf7's.
//
// Its getter is inlined, calling Unk_241b640's out of line (the copy at
// 0x710113e1f0), and its thunks are copies of it. With Unk_241b640's getter
// inline (src/unsorted/Unk_241b640.h), the inliner keeps Unk_239a418's out of
// it here, then inlines all of it into Unk_241d0c0's, which grows too large
// for vf_type: so the getter is declared out of line here, as
// tools/typegen.py declared it, and the class on gflib3's object, which has
// Unk_241b640's interfaces at +0x48 and +0x50. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The type 0x71027ea148: its getter is out of line.
struct Unk_241b640 {
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_241d0c0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b640::Unk_GetType());
        return &type;
    }

    ~Unk_241d0c0() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x7101192910, thunks 0x7101192b60 (+0x48) and 0x7101192bd0 (+0x50)
const Unk_239a418_Type* Unk_241d0c0::vf_type() {
    return Unk_GetType();
}
