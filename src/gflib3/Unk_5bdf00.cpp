// Scope: common
// The players of a blend's motions. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_5be980.h"

class Unk_5ac520;
void Unk_5ac310(Unk_5ac520* self, Unk_5ac520* player);

// 0x71005bdf00: one more, the first is the one that leads.
void Unk_2398e40::Unk_5bdf00(Unk_2398ca8_Ptr player, f32 weight) {
    Unk_2398ca8* added = player.get();
    field_60.emplace_back(std::move(player), weight);
    Unk_5ac310(reinterpret_cast<Unk_5ac520*>(this), reinterpret_cast<Unk_5ac520*>(added));
    if (field_90 == nullptr)
        field_90 = added;
}
