// Scope: common
#include <algorithm>

#include "contents/pokecamp/source/Unk_1142ae0.h"

struct Unk_241c218_Pair;
extern const Unk_241c218_Pair Unk_1f07ae0;
u32 Unk_1144890(u32 kind, void* pokemon, u64 count, void* id);

// Asks for something with a pokemon.
inline void Unk_113f6c0_Ask(u32 kind, Unk_239a418* object) {
    Unk_239a418_Ref<Unk_239a418> pokemon(object);
    Unk_239a418_Ref<Unk_239a418> list[] = {pokemon};
    Unk_1144890(kind, list, 1, const_cast<Unk_241c218_Pair*>(&Unk_1f07ae0));
}

// Goes on with what was asked of a pokemon once every peer that's still here
// has answered.
// 0x710113f6c0
void Unk_113f6c0(void* a0) {
    Unk_241a068* self = static_cast<Unk_241a068*>(a0);
    if (!self->field_68)
        return;
    for (auto it = self->field_128.begin(); self->field_128.end() != it;) {
        void* pokemon = Unk_1142ae0(self, it->field_4);
        if (pokemon == nullptr) {
            it = self->field_128.erase(it);
            continue;
        }
        for (auto peer = it->field_8.begin(); peer != it->field_8.end();) {
            if (std::count(self->field_98.begin(), self->field_98.end(), *peer) == 0)
                peer = it->field_8.erase(peer);
            else
                ++peer;
        }
        if (!it->field_8.empty()) {
            ++it;
            continue;
        }
        switch (it->field_0) {
            case 2:
                Unk_113f6c0_Ask(2, static_cast<Unk_239a418*>(pokemon));
                break;
            case 8:
                Unk_113f6c0_Ask(8, static_cast<Unk_239a418*>(pokemon));
                break;
            default:
                break;
        }
        it = self->field_128.erase(it);
    }
}
