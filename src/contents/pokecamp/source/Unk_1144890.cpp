// Scope: common
// Asks the camp for something between pokemon (0x7101144890). Placeholder names: rename once the
// classes are known.
#include <new>
#include <utility>
#include <vector>

#include <types.h>

#include "contents/pokecamp/source/Unk_113e530.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_c6e010_Callable.h"

const Unk_239a418_Type* Unk_1146270();

// The camp.
class Unk_241a068 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_1146270(); }
};

// What keeps a weak reference to the camp.
class Unk_241a148 : public Unk_239a418 {
public:
    Unk_113e530_Weak<Unk_241a068> field_60;
};
PKMN_OFFSET_ASSERT(Unk_241a148, field_60, 0x60);
extern template Unk_239a418_Ref<Unk_241a148> Unk_113e530<Unk_241a148>();
bool Unk_1144590(void* self);

using Unk_1144890_Pokemon = std::vector<Unk_239a418_Ref2<Unk_239a418>,
                                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_239a418>>>;
extern template Unk_1144890_Pokemon::vector(const Unk_1144890_Pokemon&);
// The vector's assign.
void Unk_1148010(void* list, void* first, void* last);

#pragma GCC visibility push(hidden)
void Unk_1148300(void* storage);
void* Unk_11486c0(void* storage);
void Unk_1148820(void* from, void* to);
void Unk_1148890(void* from, void* to);
#pragma GCC visibility pop

// Has the camp call it.
void Unk_113f1d0(void* camp, void* callable);

struct alignas(16) Unk_1144890_Position {
    u64 field_0;
    u64 field_8;
};

// What the camp calls (0x7101148300): something between pokemon, to send.
struct Unk_1144890_Event {
    u32 field_0;
    Unk_1144890_Position field_10;
    Unk_1144890_Pokemon field_20;
    Unk_239a418_Ref2<Unk_241a148> field_50;
};
PKMN_OFFSET_ASSERT(Unk_1144890_Event, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1144890_Event, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1144890_Event, field_50, 0x50);

struct Unk_1144890_Callable : Unk_c6e010_Callable {
    explicit Unk_1144890_Callable(Unk_1144890_Event&& event) {
        ::new (static_cast<void*>(field_20)) Unk_1144890_Event(std::move(event));
        field_0 = Unk_c6e010_Words(&Unk_1148300, &Unk_11486c0, &Unk_1148820, &Unk_1148890);
    }
};

inline void Unk_1144890_Ask(const Unk_239a418_Ref<Unk_241a068>& camp,
                            Unk_1144890_Callable&& callable) {
    Unk_113f1d0(camp.m_ptr, &callable);
}

// 0x7101144890 (Shield 0x71011448c0)
bool Unk_1144890(u32 kind, void* pokemon, u64 count, void* position) {
    Unk_239a418_Ref<Unk_241a148> holder = Unk_113e530<Unk_241a148>();
    if (holder.m_ptr == nullptr || Unk_1144590(holder.m_ptr))
        return false;
    Unk_1144890_Pokemon list{
        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_239a418>>(holder.m_ptr->field_8)};
    Unk_239a418_Ref2<Unk_239a418>* first = static_cast<Unk_239a418_Ref2<Unk_239a418>*>(pokemon);
    Unk_1148010(&list, first, first + count);
    Unk_1144890_Ask(holder.m_ptr->field_60.Lock(),
                    Unk_1144890_Callable(Unk_1144890_Event{
                        kind, *static_cast<const Unk_1144890_Position*>(position), list, holder}));
    return true;
}
