// Scope: common
// Takes the peers that have left the camp out of their queue: the object of each is kept, and the
// others are told (0x710122fcf0).
// Placeholder names: rename once the class is known.
#include <deque>
#include <list>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1157ef0.h"
#include "contents/pokecamp/source/Unk_ea2670.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

// What tells whether an object is a peer's.
struct Unk_1232820;
struct Unk_1232820_arg1;
struct Unk_1232830;
struct Unk_1232830_arg1;
[[gnu::visibility("hidden")]] void Unk_12327a0(void*, void*);
[[gnu::visibility("hidden")]] void Unk_1232810_update();
[[gnu::visibility("hidden")]] void Unk_1232820_set(const Unk_1232820*, Unk_1232820_arg1*);
[[gnu::visibility("hidden")]] void Unk_1232830_set(const Unk_1232830*, Unk_1232830_arg1*);
// What each of the others is told about it.
struct Unk_1232950;
struct Unk_1232950_arg1;
struct Unk_1232960;
struct Unk_1232960_arg1;
[[gnu::visibility("hidden")]] void Unk_1232840(void*, void*);
[[gnu::visibility("hidden")]] void Unk_1232940_update();
[[gnu::visibility("hidden")]] void Unk_1232950_set(const Unk_1232950*, Unk_1232950_arg1*);
[[gnu::visibility("hidden")]] void Unk_1232960_set(const Unk_1232960*, Unk_1232960_arg1*);

// The camp.
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x2f8];
    Unk_239a418_Ref<Unk_1158640_Owner> field_358;
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_358, 0x358);

// What it's in: an object of the framework's, by its +0x50 interface.
struct Unk_122fcf0_Owner {
    u8 _0[0x50];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_122fcf0_Owner, field_50, 0x50);

// Those that asked and those that have left, and the objects of these.
struct Unk_122fcf0_Queues {
    using Peers = std::deque<void*, Unk_2771620_Allocator<void*>>;
    using Objects = std::list<Unk_239a418_Ref<Unk_239a418>,
                              Unk_2771620_Allocator<Unk_239a418_Ref<Unk_239a418>>>;

    Peers field_0;
    Peers field_60;
    Objects field_c0;
};
PKMN_OFFSET_ASSERT(Unk_122fcf0_Queues, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_122fcf0_Queues, field_c0, 0xc0);

struct Unk_122fcf0_Self {
    // The camp, which has to be there.
    Unk_241cb78* Unk_Camp() const {
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(&field_60->field_50);
        const Unk_239a418_Type* type = object->vf_type();
        const Unk_239a418_Type* kind = Unk_241cb78::Unk_GetType();
        while (type != kind)
            type = type->field_0;
        return &static_cast<Unk_241cb78&>(static_cast<Unk_239a418&>(*object));
    }

    u8 _0[0x60];
    Unk_122fcf0_Owner* field_60;
    u8 _68[0x1b8];
    Unk_122fcf0_Queues* field_220;
};
PKMN_OFFSET_ASSERT(Unk_122fcf0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_122fcf0_Self, field_220, 0x220);

// 0x710122fcf0 (Shield 0x710122fd20)
void Unk_122fcf0(void* a0) {
    Unk_122fcf0_Self* self = static_cast<Unk_122fcf0_Self*>(a0);
    Unk_239a418_Ref<Unk_1158640_Owner> objects = self->Unk_Camp()->field_358;
    Unk_122fcf0_Queues& queues = *self->field_220;
    while (!queues.field_60.empty()) {
        void* peer = queues.field_60.front();
        queues.field_60.pop_front();
        Unk_239a418_Ref<Unk_239a418> object = Unk_1158640_Find27e9f48(
            objects.m_ptr, Unk_ea2670(&peer, Unk_TableOf(&Unk_12327a0, &Unk_1232810_update,
                                                         &Unk_1232820_set, &Unk_1232830_set)));
        if (object.m_ptr == nullptr)
            continue;
        Unk_1157ef0_ForEach27d8f98(
            objects.m_ptr, Unk_ea2670(&object, Unk_TableOf(&Unk_1232840, &Unk_1232940_update,
                                                           &Unk_1232950_set, &Unk_1232960_set)));
        queues.field_c0.push_back(object);
    }
}
