// Scope: common
// A connection job's end with an error (placeholder names).
#include <nn/nex/Unk_15bbc10.h>

namespace nn {
namespace nex {

// N2nn3nex3JobE (lib/nex/Unk_15d48b0.h), as this function uses it.
class Job {
public:
    void Unk_15c5ee0();
};

}  // namespace nex
}  // namespace nn

struct Unk_15da450_Self {
    u8 _0[0x334];
    u32 field_334;  // the reason
};
PKMN_OFFSET_ASSERT(Unk_15da450_Self, field_334, 0x334);

void Unk_15daa60(void* self, bool);
Unk_15bbc10 Unk_15d9130(u32 reason, const Unk_15bbc10& other);  // the reason's error, or `other`
void Unk_15dd760(void* self, u32 state, Unk_15bbc10 result);

inline Unk_15bbc10 Unk_GetError(u32 reason) {
    return Unk_15d9130(reason, Unk_15bbc10(0x80050002));
}

class Unk_2450be8 {
public:
    void Unk_15da450();
};

// 0x71015da450
void Unk_2450be8::Unk_15da450() {
    void* a0 = this;
    auto* self = static_cast<Unk_15da450_Self*>(a0);
    Unk_15daa60(self, false);
    Unk_15bbc10 error = Unk_GetError(self->field_334);
    Unk_15dd760(self, 3, error);
    reinterpret_cast<nn::nex::Job*>(self)->Unk_15c5ee0();
}
