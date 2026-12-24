// Scope: common
#include <types.h>
#include <algorithm>
#include <vector>
template <u32 Size>
struct Unk_101dab0_Item {
    u64 field_0;
    u64 field_8[Size / 8 - 1];
};
struct Unk_101dab0_Self {
    u64 _0[0x85];
    std::vector<Unk_101dab0_Item<0x28>>* field_428;
    u64 _430[3];
    std::vector<Unk_101dab0_Item<0x10>>* field_448;
    u64 _450[3];
    std::vector<Unk_101dab0_Item<0x160>>* field_468;
};
PKMN_OFFSET_ASSERT(Unk_101dab0_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_101dab0_Self, field_468, 0x468);
template <typename T>
inline bool Unk_101dab0_Erase(std::vector<T>* items, const std::vector<u64>& keys) {
    if (items == nullptr) {
        return false;
    }
    for (auto it = items->begin(); it != items->end(); ++it) {
        if (std::find(keys.begin(), keys.end(), it->field_0) == keys.end()) {
            items->erase(it);
            return true;
        }
    }
    return false;
}

// 0x710101dab0
bool Unk_101dab0(void* a0, void* a1) {
    Unk_101dab0_Self* self = static_cast<Unk_101dab0_Self*>(a0);
    const std::vector<u64>* keys = static_cast<const std::vector<u64>*>(a1);
    if (keys == nullptr) {
        return false;
    }
    return Unk_101dab0_Erase(self->field_428, *keys) || Unk_101dab0_Erase(self->field_448, *keys) ||
           Unk_101dab0_Erase(self->field_468, *keys);
}
