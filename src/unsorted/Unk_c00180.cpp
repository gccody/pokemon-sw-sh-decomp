// Scope: common
// Unk_23d7ad8's type getter (the class: src/unsorted/Unk_c00060.cpp), in a
// TU of its own the way src/unsorted/types declares the types: Unk_23d4470's
// getter out of line, Unk_23d7e00's inline. In the executable, with 63
// classes on Unk_23d4470 in one TU, Unk_23d4470's getter isn't inlined into
// Unk_23d7e00's; declared with its bases (src/unsorted/Unk_23d4470.h) and
// called once, it would be. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The type 0x71027d8b38: its getter is out of line.
struct Unk_23d4470 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The type 0x71027d8bc8.
struct Unk_23d7e00 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d4470::Unk_GetType());
        return &type;
    }
};

// Its bases between Unk_239a418 and it aren't needed here.
class Unk_23d7ad8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d7e00::Unk_GetType());
        return &type;
    }

    ~Unk_23d7ad8() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x7100c00180
// 0x7100c00350
// 0x7100c00400
const Unk_239a418_Type* Unk_23d7ad8::vf_type() {
    return Unk_GetType();
}
