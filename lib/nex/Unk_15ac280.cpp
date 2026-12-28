// Scope: common
// nn::nex::String: swaps two strings. Each keeps using its own buffer if the
// text was in the other's.
#include <nn/nex/Unk_15ac280.h>

// 0x71015ac280
void nn::nex::String::Unk_15ac280(String& other) {
    Unk_SwapStrings(*this, other);
}

// 0x71015bc910: the first `length` characters.
nn::nex::String Unk_15bc910(const nn::nex::String& self, size_t length);

// 0x71015d6900: takes the first `position` characters out of the string, which
// keeps what follows the `skipped` ones after them.
nn::nex::String Unk_15d6900(nn::nex::String* self, u32 position, u64 skipped) {
    nn::nex::String left = Unk_15bc910(*self, position);
    nn::nex::String right(self->m_ptr + position + skipped);
    if (self != &right) {
        self->Unk_15ac280(right);
    }
    return left;
}

// The same, but it returns what follows, and the string keeps the first characters.
// 0x71015d6710
nn::nex::String Unk_15d6710(nn::nex::String* self, u32 position, u64 skipped) {
    nn::nex::String right(self->m_ptr + position + skipped);
    nn::nex::String left = Unk_15bc910(*self, position);
    if (self != &left) {
        self->Unk_15ac280(left);
    }
    return right;
}
