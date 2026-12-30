// Scope: common
// Makes the state's heap and, in it, its queues, which what the camp's +0x3d8 calls fills
// (0x71012317d0) (0x710122ebc0).
// Placeholder names: rename once the class is known.
#include <deque>
#include <list>
#include <memory>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_ea2670.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/registry/Unk_23daca0.h"

// What puts a key in one of the queues.
struct Unk_1231920;
struct Unk_1231930;
[[gnu::visibility("hidden")]] void Unk_12317d0(void*, void*, void*);
[[gnu::visibility("hidden")]] void Unk_1231910_update();
[[gnu::visibility("hidden")]] void Unk_1231920_set(const Unk_1231920*, Unk_1231920*);
[[gnu::visibility("hidden")]] void Unk_1231930_set(const Unk_1231930*, Unk_1231930*);

struct Unk_1179ec0;
struct Unk_1179ed0;
struct Unk_11bd1c0;
bool Unk_10617a0(u64);
bool Unk_10617c0_call(void*);
Unk_239a418_Ref<Unk_239a418> Unk_117faf0(void*);
bool Unk_1179ed0_getField59(const Unk_1179ed0*);
bool Unk_1179ec0_getField58(const Unk_1179ec0*);
void Unk_11bcdf0(void*);
void Unk_11bd1c0_setField78(Unk_11bd1c0*, u32);
void Unk_11bd1d0(void*, void*);
extern void* Unk_27d1048;

// The camp.
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x378];
    Unk_239a418_Ref2<Unk_239a418> field_3d8;
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_3d8, 0x3d8);

// What it's in: an object of the framework's, by its +0x50 interface.
struct Unk_122ebc0_Owner {
    u8 _0[0x50];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_122ebc0_Owner, field_50, 0x50);

// The queues: two of keys, and a list of objects (src/contents/pokecamp/source/Unk_122fcf0.cpp).
struct Unk_122ebc0_Queues {
    using Peers = std::deque<u64, Unk_2771620_Allocator<u64>>;
    using Objects = std::list<Unk_239a418_Ref<Unk_239a418>,
                              Unk_2771620_Allocator<Unk_239a418_Ref<Unk_239a418>>>;

    explicit Unk_122ebc0_Queues(Unk_239a418_Allocator* allocator)
        : field_0(Peers::allocator_type(allocator)),
          field_60(Peers::allocator_type(allocator)),
          field_c0(Objects::allocator_type(allocator)) {}

    Peers field_0;
    Peers field_60;
    Objects field_c0;
};
PKMN_OFFSET_ASSERT(Unk_122ebc0_Queues, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_122ebc0_Queues, field_c0, 0xc0);
PKMN_SIZE_ASSERT(Unk_122ebc0_Queues, 0xf0);

struct Unk_122ebc0_Self {
    // The owner as the camp, null when it isn't one.
    Unk_241cb78* Unk_Camp() const {
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(&field_60->field_50);
        if (!Unk_61a530<Unk_241cb78>(object))
            return nullptr;
        return static_cast<Unk_241cb78*>(object);
    }
    // Its heap: seen as the class it's built on.
    Unk_23daca0& Unk_Heap() { return reinterpret_cast<Unk_23daca0&>(field_68); }

    u64 field_0;
    Unk_239f910_Base* field_8;
    u8 _10[0x50];
    Unk_122ebc0_Owner* field_60;
    u64 field_68[0x37];
    std::unique_ptr<Unk_122ebc0_Queues, Unk_23f4660_Deleter> field_220;
};
PKMN_OFFSET_ASSERT(Unk_122ebc0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_122ebc0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_122ebc0_Self, field_220, 0x220);

// What that callable captures.
struct Unk_122ebc0_Captures {
    Unk_122ebc0_Self* field_0;
    Unk_241cb78* field_8;
};

// Has it called by the camp's +0x3d8.
inline void Unk_122ebc0_Tell(Unk_239a418_Ref2<Unk_239a418> net, Unk_ea2670 callable) {
    Unk_11bd1d0(net.m_ptr, &callable);
}

// 0x710122ebc0 (Shield 0x710122ebf0)
void Unk_122ebc0(void* a0) {
    Unk_122ebc0_Self* self = static_cast<Unk_122ebc0_Self*>(a0);
    Unk_241cb78* camp = self->Unk_Camp();
    Unk_23daca0& heap = self->Unk_Heap();
    heap.Unk_e7b5e0(self->field_8);
    heap.vf2(0x20000);
    Unk_239a418_Allocator* allocator = reinterpret_cast<Unk_239a418_Allocator*>(heap.vf3());
    self->field_220 = Unk_2771620_MakeUnique<Unk_122ebc0_Queues>(
        allocator, reinterpret_cast<Unk_239a418_Allocator*>(heap.vf3()));
    Unk_122ebc0_Tell(camp->field_3d8, Unk_ea2670(Unk_122ebc0_Captures{self, camp},
                                                 Unk_TableOf(&Unk_12317d0, &Unk_1231910_update,
                                                             &Unk_1231920_set, &Unk_1231930_set)));
    Unk_11bcdf0(Unk_239a418_Ref2<Unk_239a418>(camp->field_3d8).m_ptr);
    if (Unk_1179ed0_getField59(reinterpret_cast<const Unk_1179ed0*>(Unk_117faf0(camp).m_ptr)) &&
        !Unk_1179ec0_getField58(reinterpret_cast<const Unk_1179ec0*>(Unk_117faf0(camp).m_ptr))) {
        void* session = Unk_27d1048;
        if (Unk_10617c0_call(session) || !Unk_10617a0(reinterpret_cast<u64>(session)))
            Unk_11bd1c0_setField78(reinterpret_cast<Unk_11bd1c0*>(
                                       Unk_239a418_Ref2<Unk_239a418>(camp->field_3d8).m_ptr),
                                   1);
    }
}
