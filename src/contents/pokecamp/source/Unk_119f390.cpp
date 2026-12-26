// Scope: common
//
// An entry of a Pokemon's behaviour in the camp: it goes to its owner, or once it's there turns to
// it (0x710119f390). Placeholder names: rename once the class is known.
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokecamp/source/Unk_241df40.h"
#include "gflib3/Unk_239a418.h"

namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, int);
}
}  // namespace diag
}  // namespace nn

struct Unk_27771c8_Place {
    u8 _0[0xb0];
    u8 field_b0[0x10];
};
void Unk_1162f90(void* self, bool arg);
bool Unk_116cc60(void* self, u32 arg);
void Unk_116d920(void* self, u32 arg);
Unk_239a418_Ref<Unk_27771c8> Unk_1136f20(const Unk_1139f10_Self* self);
bool Unk_11390c0(void* self, Unk_239a418_Ref<Unk_27771c8> object);
void Unk_1136250(Unk_239a418* self);
void Unk_11972f0(void* self, void* position, Unk_241c218_Callable done);

// The object of a reference that has one.
inline Unk_27771c8* Unk_Object(const Unk_239a418_Ref<Unk_27771c8>& object) {
    if (object.m_ptr == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    return object.m_ptr;
}
inline Unk_239a418* Unk_PokemonOf(void* self) {
    return Unk_1197110(static_cast<Unk_241b640*>(self));
}
inline void* Unk_ModelOf(void* self) {
    return Unk_11971b0(static_cast<Unk_241b640*>(self));
}

// Hands the object a key.
inline void Unk_Hand(Unk_239a418* object, u64 key, u32 arg) {
    Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(object), {key, 0}, arg);
}

// 0x710119f390
Unk_1f2da68_Value Unk_119f390(void* self) {
    Unk_1162f90(self, true);
    if (!Unk_116cc60(Unk_ModelOf(self), 3))
        return Unk_1f2da68;
    Unk_116d920(Unk_ModelOf(self), 3);
    Unk_27771c8* owner =
        Unk_Object(Unk_1136f20(reinterpret_cast<Unk_1139f10_Self*>(Unk_PokemonOf(self))));
    if (Unk_11390c0(Unk_PokemonOf(self), Unk_239a418_Ref<Unk_27771c8>(owner))) {
        Unk_1136250(Unk_PokemonOf(self));
        Unk_116d920(Unk_ModelOf(self), 1);
        Unk_Hand(Unk_PokemonOf(self), 0x1df5d48aa6b95258, 1);
        return Unk_1f2da68;
    }
    Unk_11972f0(self, reinterpret_cast<Unk_27771c8_Place*>(owner)->field_b0,
                Unk_241c218_Callable());
    return {0x6782ba81cd0523f, 0};
}
