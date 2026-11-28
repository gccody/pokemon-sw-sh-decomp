// Scope: common
// The type getter of Unk_241e360 (src/contents/pokecamp/source/
// Unk_119e5e0.cpp), and its thunks, in a TU of their own though the
// original's are that one's.
//
// The getter is inlined into vf_type, which calls Unk_2419800's out of line,
// as tools/typegen.py declared it. The thunks (0x710119e7f0, 0x710119e8e0)
// inline Unk_2419800's and Unk_2419968's getters as well: typegen.py writes
// them as functions of placeholder classes of their own (src/unsorted/types/
// Unk_119e7f0.cpp, Unk_119e8e0.cpp), and this TU's copies of them don't
// match. The class is declared here, as in src/contents/pokecamp/source/
// Unk_1192910.cpp, on gflib3's object, which has Unk_2419800's interfaces at
// +0x48 and +0x50. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The type 0x71027ea0e0: its getter is out of line.
struct Unk_2419800 {
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_241e360 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2419800::Unk_GetType());
        return &type;
    }

    ~Unk_241e360() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x710119e6c0
const Unk_239a418_Type* Unk_241e360::vf_type() {
    return Unk_GetType();
}
