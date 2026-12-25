// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"

namespace contents {
namespace pokecamp {
namespace pb {
class KwSyncData;
}
}  // namespace pokecamp
}  // namespace contents
namespace pb = contents::pokecamp::pb;

bool Unk_1149570(void* channel, void* data);

// The session's side of the camp (src/contents/pokecamp/source/Unk_1147900.cpp).
class Unk_241a2a8 : public Unk_239a418 {
public:
    void Unk_1149550(const pb::KwSyncData& data) const;

    u8 _60[0x8];
    void* field_68;
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_241a2a8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_241a2a8, field_70, 0x70);

// 0x7101149550
void Unk_241a2a8::Unk_1149550(const pb::KwSyncData& data) const {
    if (field_70 != nullptr)
        Unk_1149570(field_68, const_cast<pb::KwSyncData*>(&data));
}
