// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "gflnet3/src/p2p/Unk_23a3578.h"

namespace contents {
namespace pokecamp {
namespace pb {
class CookingMatchingData;
}
}  // namespace pokecamp
}  // namespace contents
namespace contents {
namespace pokecamp {
namespace pb {
class PokecampDataHolder {
public:
    virtual ~PokecampDataHolder();
};
}  // namespace pb
}  // namespace pokecamp
}  // namespace contents
template <>
bool Unk_23a3578::Unk_6b8d70<contents::pokecamp::pb::PokecampDataHolder>(
    const Unk_6b8ad0_Message<contents::pokecamp::pb::PokecampDataHolder>&);
class Unk_241a398 : public Unk_23a3578 {
public:
    Unk_6b8ad0_Message<contents::pokecamp::pb::PokecampDataHolder> Unk_1210de0(
        const contents::pokecamp::pb::CookingMatchingData&,
        Unk_239a418_Allocator*);
};

// 0x710120fac0
bool Unk_120fac0(u64 a0, void* a1) {
    Unk_241a398* self = static_cast<Unk_241a398*>(reinterpret_cast<void*>(a0));
    return self->Unk_6b8d70<contents::pokecamp::pb::PokecampDataHolder>(self->Unk_1210de0(
        *static_cast<contents::pokecamp::pb::CookingMatchingData*>(a1), self->field_8));
}
