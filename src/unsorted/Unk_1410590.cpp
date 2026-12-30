// Scope: common
// The options page Unk_24386c0 (src/unsorted/Unk_140fc80.cpp) finds its guide, gives it its three
// texts and what it calls. Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_add740_Callable.h"

class Unk_2444570;
struct Unk_eb7b00_Query;
void Unk_eb7b00(Unk_2444570*, Unk_eb7b00_Query*, bool);
struct Unk_2444f50;
void Unk_14ea4f0(Unk_2444f50*, u32, u32, Unk_239a418_Ref<Unk_239a418>);
void Unk_67d450(Unk_239a418* messages, u64* key, Unk_239a418* text);
[[gnu::visibility("hidden")]] void Unk_1412c70(void* self, u64, void*);
[[gnu::visibility("hidden")]] void Unk_1412cf0_update();
struct Unk_1412d00;
struct Unk_1412d00_arg1;
[[gnu::visibility("hidden")]] void Unk_1412d00_set(const Unk_1412d00* self,
                                                   Unk_1412d00_arg1* value);
struct Unk_1412d10;
struct Unk_1412d10_arg1;
[[gnu::visibility("hidden")]] void Unk_1412d10_set(const Unk_1412d10* self,
                                                   Unk_1412d10_arg1* value);

namespace {

struct Query {
    void** field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Query, 0x10);

class Window : public Unk_239a418 {
public:
    u8 _60[0x288];
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Window, field_2e8, 0x2e8);

struct Panel {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418> field_58;
};
PKMN_OFFSET_ASSERT(Panel, field_58, 0x58);

struct Guide {
    u8 _0[0x160];
    Unk_add740_Callable field_160;
};
PKMN_OFFSET_ASSERT(Guide, field_160, 0x160);

struct Self {
    u8 _0[0x2b0];
    Unk_239a418_Ref<Window> field_2b0;
    u8 _2b8[0x208];
    Panel* field_4c0;
    u8 _4c8[0x488];
    Guide* field_950;
    u64 field_958;
    Unk_239a418_Ref<Unk_239a418> field_960;
};
PKMN_OFFSET_ASSERT(Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Self, field_950, 0x950);
PKMN_OFFSET_ASSERT(Self, field_960, 0x960);

// The part of that name in the panel's layout, or null.
inline void* Find(Panel* const& panel, u64 name) {
    if (panel == nullptr)
        return nullptr;
    if (Unk_239a418_Ref<Unk_239a418>(panel->field_58).m_ptr == nullptr)
        return nullptr;
    Unk_239a418_Ref<Unk_239a418> root(panel->field_58);
    void* found = nullptr;
    Query query{&found, name};
    Unk_eb7b00(reinterpret_cast<Unk_2444570*>(root.m_ptr),
               reinterpret_cast<Unk_eb7b00_Query*>(&query), false);
    return found;
}

inline void SetText(Unk_239a418* messages,
                    const u64& key,
                    const Unk_239a418_Ref2<Unk_239a418>& text) {
    Unk_67d450(messages, const_cast<u64*>(&key), text.m_ptr);
}

}  // namespace

// 0x7101410590
void Unk_1410590(void* a0) {
    Self* self = static_cast<Self*>(a0);
    self->field_950 = static_cast<Guide*>(Find(self->field_4c0, 0x8303e0e1fa38a8d1));
    const Unk_239a418_Ref<Window> window = self->field_2b0;
    SetText(self->field_960.m_ptr, 0xb77172f893a1b312,
            Unk_239a418_Ref2<Unk_239a418>(window.m_ptr->field_2e8.m_ptr));
    Unk_14ea4f0(reinterpret_cast<Unk_2444f50*>(self->field_950), 2, 1,
                static_cast<const Unk_239a418_Ref<Unk_239a418>&>(
                    Unk_239a418_Ref<Unk_239a418>(window.m_ptr->field_2e8)));
    SetText(self->field_960.m_ptr, 0xf78f20d1507de99c,
            Unk_239a418_Ref2<Unk_239a418>(window.m_ptr->field_2e8.m_ptr));
    Unk_14ea4f0(reinterpret_cast<Unk_2444f50*>(self->field_950), 1, 3,
                static_cast<const Unk_239a418_Ref<Unk_239a418>&>(
                    Unk_239a418_Ref<Unk_239a418>(window.m_ptr->field_2e8)));
    SetText(self->field_960.m_ptr, 0xb7716df893a1aa93,
            Unk_239a418_Ref2<Unk_239a418>(window.m_ptr->field_2e8.m_ptr));
    Unk_14ea4f0(reinterpret_cast<Unk_2444f50*>(self->field_950), 0, 0,
                static_cast<const Unk_239a418_Ref<Unk_239a418>&>(
                    Unk_239a418_Ref<Unk_239a418>(window.m_ptr->field_2e8)));
    Unk_add740_Callable chosen;
    chosen.Unk_Take(self, Unk_1412c70, Unk_1412cf0_update, Unk_1412d00_set, Unk_1412d10_set);
    Guide* guide = self->field_950;
    guide->field_160.Unk_Replace(guide->field_160.field_0.field_8, chosen);
}
