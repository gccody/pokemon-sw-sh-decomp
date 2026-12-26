// Scope: common
// What a Pokémon of the camp does next, once it has been looked after: whether it goes on to the
// player, stays, or is told of. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokecamp/source/Unk_241df40.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_115bbb0;
struct Unk_115bbc0;
class Unk_27e9f48;

void Unk_11959a0(void*);
Unk_239a418_Ref<Unk_239a418> Unk_1136fc0(const Unk_1139f10_Self*);
bool Unk_115bbb0_check(const Unk_115bbb0*);
u32 Unk_115bbc0_getField3b4(const Unk_115bbc0*);
u64 Unk_116cce0(void*);
bool Unk_116e480(void*);
bool Unk_116e430(void*);
bool Unk_116cc60(void*, u32);
void Unk_116d920(void*, u32);
bool Unk_1136450(void*);
bool Unk_1139c30(const Unk_1139f10_Self*);
void Unk_1131f60(Unk_2419ad0*, Unk_1132310_Key, f32);
bool Unk_1172950(u64);
void Unk_1172e40(Unk_241c218_Self*);

inline Unk_1139f10_Self* Unk_1194550_Of(Unk_241b640* self) {
    return static_cast<Unk_1139f10_Self*>(Unk_1197110(self));
}

template <typename T>
inline T* Unk_1194550_AddressOf(T&& value) {
    return &value;
}

// Whether what an owner has is at its third step: 1 if it is.
inline s32 Unk_1194550_IsThird(Unk_239a418* owner) {
    Unk_27e9f48* found = Unk_59bee0<Unk_27e9f48>(reinterpret_cast<Unk_27771c8*>(owner), {});
    return Unk_115bbb0_check(reinterpret_cast<const Unk_115bbb0*>(found)) &&
           Unk_115bbc0_getField3b4(reinterpret_cast<const Unk_115bbc0*>(found)) == 2;
}
inline s32 Unk_1194550_IsOwnerThird(Unk_241b640* self) {
    const Unk_239a418_Ref<Unk_239a418> owner = Unk_1136fc0(Unk_1194550_Of(self));
    if (owner.m_ptr != nullptr)
        return Unk_1194550_IsThird(owner.m_ptr);
    return 0;
}

// 0x7101194550
Unk_1f2da68_Value Unk_1194550(void* a0) {
    Unk_241b640* self = static_cast<Unk_241b640*>(a0);
    Unk_11959a0(self);
    if (Unk_1194550_IsOwnerThird(self) != 0)
        return {0xa8e2d248346bb2, 0};
    if (Unk_116e480(Unk_1194550_AddressOf(Unk_116cce0(Unk_11971b0(self))))) {
        if (Unk_1136450(Unk_1197110(self)) && !Unk_1139c30(Unk_1194550_Of(self))) {
            if (Unk_2419ad0* found =
                    Unk_59bee0<Unk_2419ad0>(Unk_1139900_Owner(Unk_1194550_Of(self)), {})) {
                const Unk_1132310_Key key = Unk_1139900_Key(Unk_1306f20(Unk_2419d80[16]));
                Unk_1131f60(found, key, 0.0f);
            }
            if (Unk_1172950(reinterpret_cast<u64>(Unk_1197180(self))))
                Unk_1172e40(Unk_1197180(self));
        }
        return {0x938e665d908d3199, 0};
    }
    if (Unk_116e430(Unk_1194550_AddressOf(Unk_116cce0(Unk_11971b0(self))))) {
        if (Unk_116cc60(Unk_11971b0(self), 2))
            return {0x938e665d908d3199, 0};
    } else {
        Unk_116d920(Unk_11971b0(self), 1);
    }
    return Unk_1f2da68;
}
