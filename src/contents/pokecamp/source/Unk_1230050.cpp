// Scope: common
// Makes an object for each key in the state's queue (0x7101230490), while two counts of the
// camp's objects come to three or less and 0x710111b4b0 allows it (0x7101230050).
// Placeholder names: rename once the class is known.
#include <deque>
#include <list>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1157ef0.h"
#include "contents/pokecamp/source/Unk_ea2670.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

class Unk_27e9f48;
class Unk_27771c8 : public Unk_239a418 {};

// What 0x710115ab80 is given for the new object.
[[gnu::visibility("hidden")]] void Unk_1232250(void*, void*);
[[gnu::visibility("hidden")]] void Unk_1232370_update();
struct Unk_1232780;
[[gnu::visibility("hidden")]] void Unk_1232780_set(const Unk_1232780*, Unk_1232780*);
struct Unk_1232790;
[[gnu::visibility("hidden")]] void Unk_1232790_set(const Unk_1232790*, Unk_1232790*);
struct Unk_SceneRef;
struct Unk_1231fc0;
struct Unk_1231fc0_arg1;
struct Unk_1231fd0;
struct Unk_1231fd0_arg1;
bool Unk_1231d70(void*, Unk_SceneRef*);
void Unk_1231f20_update();
void Unk_1231fc0_set(const Unk_1231fc0*, Unk_1231fc0_arg1*);
void Unk_1231fd0_set(const Unk_1231fd0*, Unk_1231fd0_arg1*);
u64 Unk_1158a40(void*, void*);
void Unk_117c320(void*, void*);
struct Unk_1232230;
struct Unk_1232230_arg1;
struct Unk_1232240;
struct Unk_1232240_arg1;
bool Unk_1231fe0(void*, Unk_SceneRef*);
void Unk_1232190_update();
void Unk_1232230_set(const Unk_1232230*, Unk_1232230_arg1*);
void Unk_1232240_set(const Unk_1232240*, Unk_1232240_arg1*);
u64 Unk_1158c10(void*, void*);
bool Unk_111b4b0(u32, u32);
struct Unk_1230050_Pair {
    u64 field_0;
    u64 field_8;
};
Unk_1230050_Pair Unk_11bd340(void*, u64);
void* Unk_11bd300(void*, u64);
Unk_239a418_Ref<Unk_27771c8> Unk_1230490(void*, u64, u64, void*);
// The callable by the name that the functions that take one have.
class Unk_23d4470_Callable : public Unk_ea2670 {
public:
    using Unk_ea2670::Unk_ea2670;
};
Unk_239a418_Ref<Unk_27771c8> Unk_115ab80(Unk_27e9f48*, Unk_23d4470_Callable);

template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

// The camp.
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x2f8];
    Unk_239a418_Ref<Unk_1158640_Owner> field_358;
    u8 _360[0x78];
    Unk_239a418_Ref2<Unk_239a418> field_3d8;
    u8 _3e0[0x240];
    Unk_239a418_Ref2<Unk_239a418> field_620;
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_620, 0x620);

// What it's in: an object of the framework's, by its +0x50 interface.
struct Unk_1230050_Owner {
    u8 _0[0x50];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1230050_Owner, field_50, 0x50);

// The queues: two of keys, and a list of objects.
struct Unk_1230050_Queues {
    using Peers = std::deque<u64, Unk_2771620_Allocator<u64>>;
    using Objects = std::list<Unk_239a418_Ref<Unk_27771c8>,
                              Unk_2771620_Allocator<Unk_239a418_Ref<Unk_27771c8>>>;

    Peers field_0;
    Peers field_60;
    Objects field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1230050_Queues, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1230050_Queues, field_c0, 0xc0);

struct Unk_1230050_Self {
    // The owner as the camp, null when it isn't one.
    Unk_241cb78* Unk_Camp() const {
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(&field_60->field_50);
        if (!Unk_61a530<Unk_241cb78>(object))
            return nullptr;
        return static_cast<Unk_241cb78*>(object);
    }

    u8 _0[0x60];
    Unk_1230050_Owner* field_60;
    u8 _68[0x1b8];
    Unk_1230050_Queues* field_220;
};
PKMN_OFFSET_ASSERT(Unk_1230050_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1230050_Self, field_220, 0x220);

// The object as an Unk_27e9f48.
inline Unk_27e9f48* Unk_1230050_Pokemon(Unk_27771c8* object) {
    return Unk_59bee0(object, Unk_59bee0_Tag<Unk_27e9f48>());
}
// How many of the objects it's true for.
inline u64 Unk_1230050_Count(Unk_1158640_Owner* objects, Unk_ea2670 callable) {
    Unk_ea2670 is;
    is.Unk_Set(&callable,
               Unk_TableOf(&Unk_1231d70, &Unk_1231f20_update, &Unk_1231fc0_set, &Unk_1231fd0_set));
    return Unk_1158a40(objects, &is);
}
// How many the other visit counts that it's true for.
inline u64 Unk_1230050_CountOthers(Unk_1158640_Owner* objects, Unk_ea2670 callable) {
    Unk_ea2670 is;
    is.Unk_Set(&callable,
               Unk_TableOf(&Unk_1231fe0, &Unk_1232190_update, &Unk_1232230_set, &Unk_1232240_set));
    return Unk_1158c10(objects, &is);
}

// What 0x7101232250 captures.
struct Unk_1230050_Captures {
    Unk_1230050_Self* field_0;
    Unk_239a418_Ref<Unk_27771c8>* field_8;
};

// 0x7101230050
void Unk_1230050(void* a0) {
    Unk_1230050_Self* self = static_cast<Unk_1230050_Self*>(a0);
    Unk_241cb78* camp = self->Unk_Camp();
    Unk_239a418_Ref<Unk_1158640_Owner> objects = camp->field_358;
    Unk_1230050_Queues::Peers& asking = self->field_220->field_0;
    while (!asking.empty()) {
        if (Unk_1230050_Count(objects.m_ptr, Unk_ea2670()) +
                Unk_1230050_CountOthers(objects.m_ptr, Unk_ea2670()) >
            3)
            break;
        if (!Unk_111b4b0(2, 4) || !Unk_111b4b0(5, 0xd))
            break;
        u64 peer = asking.front();
        asking.pop_front();
        Unk_1230050_Pair name =
            Unk_11bd340(Unk_239a418_Ref2<Unk_239a418>(camp->field_3d8).m_ptr, peer);
        void* value = Unk_11bd300(Unk_239a418_Ref2<Unk_239a418>(camp->field_3d8).m_ptr, peer);
        if (value == nullptr)
            continue;
        Unk_239a418_Ref<Unk_27771c8> object = Unk_1230490(self, name.field_0, name.field_8, value);
        Unk_27e9f48* pokemon = Unk_1230050_Pokemon(object.m_ptr);
        Unk_117c320(Unk_239a418_Ref2<Unk_239a418>(camp->field_620).m_ptr, pokemon);
        Unk_115ab80(pokemon, Unk_23d4470_Callable(Unk_1230050_Captures{self, &object},
                                                  Unk_TableOf(&Unk_1232250, &Unk_1232370_update,
                                                              &Unk_1232780_set, &Unk_1232790_set)));
    }
}
