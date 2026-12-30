// Scope: common
// Takes the objects out of the state's list that no other object has to do with any more: the
// ones that 0x7101232970 leaves the flag set for, whose index is one of the keys' that wait, or
// that share it with another (0x710122f770).
// Placeholder names: rename once the class is known.
#include <deque>
#include <list>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1157ef0.h"
#include "contents/pokecamp/source/Unk_ea2670.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

// What the camp's objects are given to.
[[gnu::visibility("hidden")]] void Unk_1232970(void*, void*);
[[gnu::visibility("hidden")]] void Unk_1232a40_update();
struct Unk_1232a50;
[[gnu::visibility("hidden")]] void Unk_1232a50_set(const Unk_1232a50*, Unk_1232a50*);
struct Unk_1232a60;
[[gnu::visibility("hidden")]] void Unk_1232a60_set(const Unk_1232a60*, Unk_1232a60*);
[[gnu::visibility("hidden")]] void Unk_1232a70(void*, void*);
[[gnu::visibility("hidden")]] void Unk_1232ab0_update();
struct Unk_1232ac0;
struct Unk_1232ac0_arg1;
[[gnu::visibility("hidden")]] void Unk_1232ac0_set(const Unk_1232ac0*, Unk_1232ac0_arg1*);
struct Unk_1232ad0;
struct Unk_1232ad0_arg1;
[[gnu::visibility("hidden")]] void Unk_1232ad0_set(const Unk_1232ad0*, Unk_1232ad0_arg1*);
[[gnu::visibility("hidden")]] bool Unk_1232ae0(void*, void*);
[[gnu::visibility("hidden")]] void Unk_1232f30_update();
struct Unk_12330d0;
[[gnu::visibility("hidden")]] void Unk_12330d0_set(const Unk_12330d0*, Unk_12330d0*);
struct Unk_12330e0;
[[gnu::visibility("hidden")]] void Unk_12330e0_set(const Unk_12330e0*, Unk_12330e0*);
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
struct Unk_115a710;
struct Unk_115a730;
u8 Unk_115a710_getField310(const Unk_115a710*);
void Unk_115a730_set(Unk_115a730*);
u8 Unk_1061800_call(void*, u64);
extern void* Unk_27d1048;

class Unk_27e9f48;
class Unk_27771c8 : public Unk_239a418 {};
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
struct Unk_122f770_Owner {
    u8 _0[0x50];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_122f770_Owner, field_50, 0x50);

// The queues: two of keys, and a list of objects.
struct Unk_122f770_Queues {
    using Peers = std::deque<u64, Unk_2771620_Allocator<u64>>;
    using Objects = std::list<Unk_239a418_Ref<Unk_27771c8>,
                              Unk_2771620_Allocator<Unk_239a418_Ref<Unk_27771c8>>>;

    Peers field_0;
    Peers field_60;
    Objects field_c0;
};
PKMN_OFFSET_ASSERT(Unk_122f770_Queues, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_122f770_Queues, field_c0, 0xc0);

struct Unk_122f770_Self {
    // The owner as the camp, null when it isn't one.
    Unk_241cb78* Unk_Camp() const {
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(&field_60->field_50);
        if (!Unk_61a530<Unk_241cb78>(object))
            return nullptr;
        return static_cast<Unk_241cb78*>(object);
    }

    u8 _0[0x60];
    Unk_122f770_Owner* field_60;
    u8 _68[0x1b8];
    Unk_122f770_Queues* field_220;
};
PKMN_OFFSET_ASSERT(Unk_122f770_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_122f770_Self, field_220, 0x220);

// How many of the objects it's true for.
inline u64 Unk_122f770_Count(Unk_1158640_Owner* objects, Unk_ea2670 callable) {
    Unk_ea2670 is;
    is.Unk_Set(&callable,
               Unk_TableOf(&Unk_1231d70, &Unk_1231f20_update, &Unk_1231fc0_set, &Unk_1231fd0_set));
    return Unk_1158a40(objects, &is);
}
// What 0x7101232970 and 0x7101232ae0 capture.
struct Unk_122f770_Tell {
    Unk_239a418_Ref<Unk_27771c8>* field_0;
    bool* field_8;
};
struct Unk_122f770_Swap {
    Unk_239a418_Ref<Unk_27771c8>* field_0;
    Unk_239a418_Ref<Unk_1158640_Owner>* field_8;
};

// 0x710122f770
void Unk_122f770(void* a0) {
    Unk_122f770_Self* self = static_cast<Unk_122f770_Self*>(a0);
    Unk_241cb78* camp = self->Unk_Camp();
    Unk_239a418_Ref<Unk_1158640_Owner> objects = camp->field_358;
    Unk_122f770_Queues::Objects& leaving = self->field_220->field_c0;
    for (auto it = leaving.begin(); it != leaving.end();) {
        Unk_239a418_Ref<Unk_27771c8> object = *it;
        Unk_27e9f48* pokemon = Unk_59bee0(object.m_ptr, Unk_59bee0_Tag<Unk_27e9f48>());
        bool done = true;
        Unk_1157ef0_ForEach27d8f98(objects.m_ptr,
                                   Unk_ea2670(Unk_122f770_Tell{&object, &done},
                                              Unk_TableOf(&Unk_1232970, &Unk_1232a40_update,
                                                          &Unk_1232a50_set, &Unk_1232a60_set)));
        u8 index = Unk_115a710_getField310(reinterpret_cast<const Unk_115a710*>(pokemon));
        void* session = Unk_27d1048;
        for (u64 peer : self->field_220->field_0) {
            if (index == Unk_1061800_call(session, peer)) {
                done = true;
                break;
            }
        }
        done |= Unk_122f770_Count(
                    Unk_239a418_Ref<Unk_1158640_Owner>(camp->field_358).m_ptr,
                    Unk_ea2670(&index, Unk_TableOf(&Unk_1232a70, &Unk_1232ab0_update,
                                                   &Unk_1232ac0_set, &Unk_1232ad0_set))) > 1;
        if (!done) {
            ++it;
            continue;
        }
        Unk_1158640_Find(objects.m_ptr,
                         Unk_ea2670(Unk_122f770_Swap{&object, &objects},
                                    Unk_TableOf(&Unk_1232ae0, &Unk_1232f30_update, &Unk_12330d0_set,
                                                &Unk_12330e0_set)));
        Unk_27e9f48* gone = Unk_59bee0(object.m_ptr, Unk_59bee0_Tag<Unk_27e9f48>());
        Unk_117c320(Unk_239a418_Ref2<Unk_239a418>(camp->field_620).m_ptr, gone);
        Unk_115a730_set(reinterpret_cast<Unk_115a730*>(pokemon));
        it = leaving.erase(it);
    }
}
