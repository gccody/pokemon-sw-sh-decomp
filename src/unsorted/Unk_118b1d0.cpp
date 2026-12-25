// Scope: common
//
// Makes the camp's Pokemon with its parts, and asks for its effects' particles (0x710118b1d0).
// Placeholder names: rename once the classes are known.
#include "contents/pokecamp/source/Unk_1139900.h"
#include "unsorted/Unk_118cdd0.h"
#include "unsorted/Unk_1266a80.h"

struct Unk_11315f0_Self;
struct Unk_11319e0;
struct Unk_118e810_Self;
class Unk_27e9f48;
class Unk_2419ad0 : public Unk_23c1b18 {};
class Unk_2419c38 : public Unk_23c1b18 {};
class Unk_241eca8 : public Unk_239a418 {};
class Unk_241d190 : public Unk_239a418 {};
class Unk_241ea20 : public Unk_239a418 {};
class Unk_241e110 : public Unk_239a418 {};
class Unk_241e768 : public Unk_239a418 {};
class Unk_241df40 : public Unk_239a418 {};
class Unk_241ee60 : public Unk_239a418 {};
class Unk_241e938 : public Unk_239a418 {};
class Unk_241f1a8 : public Unk_239a418 {};
class Unk_241e028 : public Unk_239a418 {};
class Unk_241f618 : public Unk_239a418 {};
class Unk_241f530 : public Unk_239a418 {};
class Unk_241e680 : public Unk_239a418 {};
class Unk_241e598 : public Unk_239a418 {};
class Unk_241e850 : public Unk_239a418 {};
class Unk_241ef80 : public Unk_239a418 {};
class Unk_2419550 : public Unk_23c1b18 {};
template <>
Unk_2419ad0* Unk_New::Create<Unk_2419ad0>(Unk_239a418_Allocator* allocator);
template <>
Unk_2419c38* Unk_New::Create<Unk_2419c38>(Unk_239a418_Allocator* allocator);
template <>
Unk_241eca8* Unk_New::Create<Unk_241eca8>(Unk_239a418_Allocator* allocator);
template <>
Unk_241d190* Unk_New::Create<Unk_241d190>(Unk_239a418_Allocator* allocator);
template <>
Unk_241ea20* Unk_New::Create<Unk_241ea20>(Unk_239a418_Allocator* allocator);
template <>
Unk_241e110* Unk_New::Create<Unk_241e110>(Unk_239a418_Allocator* allocator);
template <>
Unk_241e768* Unk_New::Create<Unk_241e768>(Unk_239a418_Allocator* allocator);
template <>
Unk_241df40* Unk_New::Create<Unk_241df40>(Unk_239a418_Allocator* allocator);
template <>
Unk_241ee60* Unk_New::Create<Unk_241ee60>(Unk_239a418_Allocator* allocator);
template <>
Unk_241e938* Unk_New::Create<Unk_241e938>(Unk_239a418_Allocator* allocator);
template <>
Unk_241f1a8* Unk_New::Create<Unk_241f1a8>(Unk_239a418_Allocator* allocator);
template <>
Unk_241e028* Unk_New::Create<Unk_241e028>(Unk_239a418_Allocator* allocator);
template <>
Unk_241f618* Unk_New::Create<Unk_241f618>(Unk_239a418_Allocator* allocator);
template <>
Unk_241f530* Unk_New::Create<Unk_241f530>(Unk_239a418_Allocator* allocator);
template <>
Unk_241e680* Unk_New::Create<Unk_241e680>(Unk_239a418_Allocator* allocator);
template <>
Unk_241e598* Unk_New::Create<Unk_241e598>(Unk_239a418_Allocator* allocator);
template <>
Unk_241e850* Unk_New::Create<Unk_241e850>(Unk_239a418_Allocator* allocator);
template <>
Unk_241ef80* Unk_New::Create<Unk_241ef80>(Unk_239a418_Allocator* allocator);
template <>
Unk_2419550* Unk_New::Create<Unk_2419550>(Unk_239a418_Allocator* allocator);

template <>
Unk_27e9f48* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<Unk_27e9f48>& tag);

void* Unk_1133c40_call(u32 self, u32 value);
void Unk_118c330(void* owner, void* allocator, void* arg);
void Unk_11319e0_set(Unk_11319e0* self, bool value);
void Unk_118e810(Unk_118e810_Self* self,
                 Unk_11315f0_Self* list,
                 s32 kind,
                 const Unk_1266a80_Callable& done);
void Unk_11323a0(Unk_2419ad0* self, Unk_1132310_Key key, f32 value);
void Unk_115a7e0(void* self, Unk_239a418_Ref<Unk_239a418> object);

#pragma GCC visibility push(hidden)
void Unk_118f120(void* storage);
void Unk_118f1b0_update();
void Unk_118f1c0_update();
void Unk_118f1d0_update();
void Unk_118f1e0(void* storage);
void Unk_118f260_update();
void Unk_118f270_update();
void Unk_118f280_update();
void Unk_118f290(void* storage);
void Unk_118f310_update();
void Unk_118f320_update();
void Unk_118f330_update();
void Unk_118f340(void* storage);
void Unk_118f3c0_update();
void Unk_118f3d0_update();
void Unk_118f3e0_update();
void Unk_118f3f0(void* storage);
void Unk_118f470_update();
void Unk_118f480_update();
void Unk_118f490_update();
#pragma GCC visibility pop

// 0x710118b1d0
Unk_239a418_Ref<Unk_239a418> Unk_118b1d0(Unk_118cdd0_Self* self,
                                         void* arg,
                                         Unk_27771c8* const* scene) {
    Unk_239a418_Ref<Unk_239a418> pokemon = Unk_1157620(self->field_58, 2);
    void* allocator = Unk_1133c40_call(5, 13);
    Unk_118c330(pokemon.m_ptr, allocator, arg);
    Unk_2419ad0* effects = Unk_118cdd0_MakeChild<Unk_2419ad0>(pokemon.m_ptr);
    Unk_11319e0_set(reinterpret_cast<Unk_11319e0*>(effects), true);
    Unk_118e810(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 0,
                Unk_1266a80_Callable(Unk_118f120, Unk_118f1b0_update, Unk_118f1c0_update,
                                     Unk_118f1d0_update, Unk_118cdd0_Nothing()));
    Unk_118e810(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 4,
                Unk_1266a80_Callable(Unk_118f120, Unk_118f1b0_update, Unk_118f1c0_update,
                                     Unk_118f1d0_update, Unk_118cdd0_Nothing()));
    Unk_118e810(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 5,
                Unk_1266a80_Callable(Unk_118f120, Unk_118f1b0_update, Unk_118f1c0_update,
                                     Unk_118f1d0_update, Unk_118cdd0_Nothing()));
    Unk_118e810(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 3,
                Unk_1266a80_Callable(Unk_118f120, Unk_118f1b0_update, Unk_118f1c0_update,
                                     Unk_118f1d0_update, Unk_118cdd0_Nothing()));
    Unk_118e810(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 2,
                Unk_1266a80_Callable(Unk_118f120, Unk_118f1b0_update, Unk_118f1c0_update,
                                     Unk_118f1d0_update, Unk_118cdd0_Nothing()));
    Unk_118e810(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 1,
                Unk_1266a80_Callable(Unk_118f120, Unk_118f1b0_update, Unk_118f1c0_update,
                                     Unk_118f1d0_update, Unk_118cdd0_Nothing()));
    Unk_118e810(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 8,
                Unk_1266a80_Callable(Unk_118f1e0, Unk_118f260_update, Unk_118f270_update,
                                     Unk_118f280_update, Unk_118cdd0_Nothing()));
    Unk_118e810(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 9,
                Unk_1266a80_Callable(Unk_118f1e0, Unk_118f260_update, Unk_118f270_update,
                                     Unk_118f280_update, Unk_118cdd0_Nothing()));
    Unk_118e810(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 10,
                Unk_1266a80_Callable(Unk_118f1e0, Unk_118f260_update, Unk_118f270_update,
                                     Unk_118f280_update, Unk_118cdd0_Nothing()));
    Unk_118e810(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 11,
                Unk_1266a80_Callable(Unk_118f1e0, Unk_118f260_update, Unk_118f270_update,
                                     Unk_118f280_update, Unk_118cdd0_Nothing()));
    Unk_118e810(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 12,
                Unk_1266a80_Callable(Unk_118f1e0, Unk_118f260_update, Unk_118f270_update,
                                     Unk_118f280_update, Unk_118cdd0_Nothing()));
    Unk_118e810(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 13,
                Unk_1266a80_Callable(Unk_118f1e0, Unk_118f260_update, Unk_118f270_update,
                                     Unk_118f280_update, Unk_118cdd0_Nothing()));
    Unk_118e810(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 16,
                Unk_1266a80_Callable(Unk_118f1e0, Unk_118f260_update, Unk_118f270_update,
                                     Unk_118f280_update, Unk_118cdd0_Nothing()));
    Unk_118e810(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 17,
                Unk_1266a80_Callable(Unk_118f290, Unk_118f310_update, Unk_118f320_update,
                                     Unk_118f330_update, Unk_118cdd0_Nothing()));
    Unk_118e810(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 14,
                Unk_1266a80_Callable(Unk_118f340, Unk_118f3c0_update, Unk_118f3d0_update,
                                     Unk_118f3e0_update, Unk_118cdd0_Nothing()));
    Unk_118e810(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 7,
                Unk_1266a80_Callable(Unk_118f340, Unk_118f3c0_update, Unk_118f3d0_update,
                                     Unk_118f3e0_update, Unk_118cdd0_Nothing()));
    Unk_118e810(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 18,
                Unk_1266a80_Callable(Unk_118f340, Unk_118f3c0_update, Unk_118f3d0_update,
                                     Unk_118f3e0_update, Unk_118cdd0_Nothing()));
    Unk_118e810(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 19,
                Unk_1266a80_Callable(Unk_118f340, Unk_118f3c0_update, Unk_118f3d0_update,
                                     Unk_118f3e0_update, Unk_118cdd0_Nothing()));
    Unk_118e810(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 20,
                Unk_1266a80_Callable(Unk_118f340, Unk_118f3c0_update, Unk_118f3d0_update,
                                     Unk_118f3e0_update, Unk_118cdd0_Nothing()));
    Unk_118e810(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 15,
                Unk_1266a80_Callable(Unk_118f3f0, Unk_118f470_update, Unk_118f480_update,
                                     Unk_118f490_update, Unk_118cdd0_Nothing()));
    Unk_118e810(reinterpret_cast<Unk_118e810_Self*>(self),
                reinterpret_cast<Unk_11315f0_Self*>(effects), 6,
                Unk_1266a80_Callable(Unk_118f3f0, Unk_118f470_update, Unk_118f480_update,
                                     Unk_118f490_update, Unk_118cdd0_Nothing()));
    Unk_11323a0(effects, Unk_1139900_KeyOf(14), 2.5f);
    Unk_11323a0(effects, Unk_1139900_KeyOf(17), 1.5f);
    Unk_11323a0(effects, Unk_1139900_KeyOf(7), 2.5f);
    Unk_11323a0(effects, Unk_1139900_KeyOf(19), 2.5f);
    Unk_11323a0(effects, Unk_1139900_KeyOf(20), 2.5f);
    Unk_118cdd0_MakeChild(pokemon.m_ptr, self->field_60);
    Unk_239a418* parts =
        reinterpret_cast<Unk_239a418*>(Unk_118cdd0_MakeChild<Unk_2419c38>(pokemon.m_ptr));
    Unk_118cdd0_MakePart<Unk_241eca8>(parts);
    Unk_118cdd0_MakePart<Unk_241d190>(parts);
    Unk_118cdd0_MakePart<Unk_241e110>(parts);
    Unk_118cdd0_MakePart<Unk_241e768>(parts);
    Unk_118cdd0_MakePart<Unk_241df40>(parts);
    Unk_118cdd0_MakePart<Unk_241ee60>(parts);
    Unk_118cdd0_MakePart<Unk_241e938>(parts);
    Unk_118cdd0_MakePart<Unk_241f1a8>(parts);
    Unk_118cdd0_MakePart<Unk_241e028>(parts);
    Unk_118cdd0_MakePart<Unk_241ea20>(parts);
    Unk_118cdd0_MakePart<Unk_241f618>(parts);
    Unk_118cdd0_MakePart<Unk_241f530>(parts);
    Unk_118cdd0_MakePart<Unk_241e680>(parts);
    Unk_118cdd0_MakePart<Unk_241e598>(parts);
    Unk_118cdd0_MakePart<Unk_241e850>(parts);
    Unk_118cdd0_MakePart<Unk_241ef80>(parts);
    Unk_118cdd0_MakeChild<Unk_2419550>(pokemon.m_ptr);
    if (*scene)
        Unk_115a7e0(Unk_59bee0<Unk_27e9f48>(*scene, Unk_59bee0_Tag<Unk_27e9f48>()), pokemon);
    return pokemon;
}
