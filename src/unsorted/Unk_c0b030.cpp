// Scope: common
// Unk_23d8a10's type getter (the class: src/unsorted/Unk_c0aad0.h), in a TU
// of its own as src/unsorted/Unk_c00180.cpp does for Unk_23d7ad8's: there,
// Unk_23d4470's getter stays out of line, as in the executable. Placeholder
// names: rename once the classes are known.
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
class Unk_23d8a10 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d7e00::Unk_GetType());
        return &type;
    }

    ~Unk_23d8a10() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x7100c0b030
// 0x7100c0b200
// 0x7100c0b2b0
const Unk_239a418_Type* Unk_23d8a10::vf_type() {
    return Unk_GetType();
}
