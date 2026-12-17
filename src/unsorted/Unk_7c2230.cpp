// Scope: common
//
// A class on Unk_23a7b78 (src/unsorted/Unk_23a7b78.h), vtable 0x71023aa448.
// Placeholder names: rename once the class is known.
//
// Its destructor is out of line and empty: clang can't make its D2 an alias
// of Unk_23a7b78's, which another TU defines, so its D2, D0 and thunks
// tail-call that one.
#include "unsorted/Unk_23a7b78.h"

// claims Unk_23aa448
class Unk_23aa448 : public Unk_23a7b78 {
public:
    ~Unk_23aa448() override;
    bool vf5(u32 value) override;
};
static_assert(sizeof(Unk_23aa448) == 0x58, "Unk_23aa448");

// 0x71007c2230, its D0 (0x71007c2250) and thunks
Unk_23aa448::~Unk_23aa448() {}

// 0x71007c2270
bool Unk_23aa448::vf5(u32 value) {
    return value == 0xe5;
}
