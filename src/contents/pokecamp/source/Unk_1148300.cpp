// Scope: common
#include <arm_neon.h>
#include "contents/pokecamp/source/Unk_1142ae0.h"
#include "gflnet3/src/p2p/Unk_6b8ad0.h"

namespace pb = contents::pokecamp::pb;

// What keeps a weak reference to the camp.
class Unk_241a148 : public Unk_239a418 {
public:
    Unk_113e530_Weak<Unk_241a068> field_60;
};
PKMN_OFFSET_ASSERT(Unk_241a148, field_60, 0x60);
extern template Unk_239a418_Ref<Unk_241a148> Unk_113e530<Unk_241a148>();

// Something between pokemon, to send: what it is, where, and who with.
struct Unk_1148300_Self {
    pb::KwSyncData_EventData_Type field_0;
    float32x4_t field_10;
    std::vector<Unk_239a418_Ref<Unk_239a418>, Unk_2771620_Allocator<Unk_239a418_Ref<Unk_239a418>>>
        field_20;
    Unk_241a148* field_50;
};
PKMN_OFFSET_ASSERT(Unk_1148300_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1148300_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1148300_Self, field_50, 0x50);

// A pokemon's number (none has 0).
inline u32 Unk_1148300_IdOf(const Unk_239a418* pokemon) {
    return pokemon != nullptr
               ? Unk_1136910_getField368(reinterpret_cast<const Unk_1136910*>(pokemon))
               : 0;
}

// 0x7101148300 (Shield 0x7101148330)
// NON_MATCHING: the original knows the first setter's adjustment (0) before the loop, this loads it
// from the array; the count of the setters left is computed after their address.
void Unk_1148300(void* a0) {
    Unk_1148300_Self* self = static_cast<Unk_1148300_Self*>(a0);
    Unk_6b8ad0_Message<pb::KwSyncData> message(Unk_113e530<Unk_241a148>().m_ptr->field_8);
    message->set_messagetype(pb::KwSyncData_MessageType_UpdateEvent);
    pb::KwSyncData_EventData* event = message->add_eventdata();
    event->set_type(self->field_0);
    event->set_eventposx(vgetq_lane_f32(self->field_10, 0));
    event->set_eventposy(vgetq_lane_f32(self->field_10, 1));
    event->set_eventposz(vgetq_lane_f32(self->field_10, 2));
    void (pb::KwSyncData_EventData::* setters[])(u32) = {
        &pb::KwSyncData_EventData::set_pokemonid1,
        &pb::KwSyncData_EventData::set_pokemonid2,
        &pb::KwSyncData_EventData::set_pokemonid3,
    };
    u64 count = 0;
    for (const Unk_239a418_Ref<Unk_239a418>& pokemon : self->field_20) {
        (event->*setters[count])(Unk_1148300_IdOf(pokemon.m_ptr));
        ++count;
    }
    for (; count < 3; ++count)
        (event->*setters[count])(0);
    const Unk_239a418_Ref<Unk_241a2a8>& channel = self->field_50->field_60.Lock().m_ptr->field_70;
    channel.Get()->Unk_1149550(*message.get());
}
