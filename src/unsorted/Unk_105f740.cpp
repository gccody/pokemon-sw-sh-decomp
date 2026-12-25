// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/net_request/Unk_1061830.h"

void Unk_105f830(void*);

// Five references and a value.
struct Unk_105f740_Entry {
    Unk_239a418_Ref<Unk_239a418> field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
    Unk_239a418_Ref<Unk_239a418> field_20;
    u64 field_28;
};
PKMN_SIZE_ASSERT(Unk_105f740_Entry, 0x30);

struct Unk_105f740_Self {
    u8 _0[0x70];
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_105f740_Entry field_78[8];
    u64 field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_105f740_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_105f740_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_105f740_Self, field_1f8, 0x1f8);

// This one's peer (0x7101061810), and a peer's place in the entries (0x71006ae9d0).
u64 Unk_1061810(u64 self);
u8 Unk_6ae9d0(u64 peer);

// An entry, or none.
class Unk_105fbf0_Return {
public:
    explicit Unk_105fbf0_Return(Unk_105f740_Entry* entry) : field_0(entry) {}
    Unk_105fbf0_Return(const Unk_105fbf0_Return& other);

    Unk_105f740_Entry* field_0;
};

// Lets go of everything it holds.
// 0x710105f740
void Unk_105f740(void* a0) {
    Unk_105f740_Self* self = static_cast<Unk_105f740_Self*>(a0);
    self->field_1f8 = 0;
    if (self->field_70.m_ptr != nullptr) {
        Unk_105f830(self->field_70.m_ptr);
        self->field_70.Reset();
    }
    for (Unk_105f740_Entry& entry : self->field_78) {
        entry.field_0 = Unk_239a418_Ref<Unk_239a418>();
        entry.field_8 = Unk_239a418_Ref<Unk_239a418>();
        entry.field_10 = Unk_239a418_Ref<Unk_239a418>();
        entry.field_18 = Unk_239a418_Ref<Unk_239a418>();
        entry.field_20 = Unk_239a418_Ref<Unk_239a418>();
        entry.field_28 = 0;
    }
}

inline Unk_105fbf0_Return Unk_105fbf0_Find(Unk_105f740_Self* self, u64 peer) {
    if (peer == 0)
        return Unk_105fbf0_Return(nullptr);
    u8 index = Unk_6ae9d0(peer);
    if (index >= 8)
        return Unk_105fbf0_Return(nullptr);
    if (self->field_78[index].field_28 == 0)
        return Unk_105fbf0_Return(nullptr);
    return Unk_105fbf0_Return(&self->field_78[index]);
}

// The other player's entry, while there are two.
// 0x710105fbf0
Unk_105fbf0_Return Unk_105fbf0(void* a0) {
    Unk_105f740_Self* self = static_cast<Unk_105f740_Self*>(a0);
    if (void* session = Unk_27d1048) {
        u64 own = Unk_1061810(reinterpret_cast<u64>(session));
        Unk_10786c0_Optional<Unk_1061830_Peers> peers = Unk_1061830(session);
        if (peers.m_engaged && peers.m_value.m_size == 2) {
            for (u64 peer : peers.m_value) {
                if (own != peer)
                    return Unk_105fbf0_Find(self, peer);
            }
        }
    }
    return Unk_105fbf0_Return(nullptr);
}

struct Unk_1052ca0_Self {
    u8 _0[0x128];
    u64 field_128;
    u64 field_130;
    Unk_10786c0_Optional<Unk_105f740_Entry> field_138[8];
};
PKMN_OFFSET_ASSERT(Unk_1052ca0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1052ca0_Self, field_138, 0x138);
Unk_105fbf0_Return Unk_105fd40(u64, u64);

// A peer's entry: of its own eight, or of the object it asks.
// 0x7101052ca0
Unk_105fbf0_Return Unk_1052ca0(void* a0, u64 peer) {
    Unk_1052ca0_Self* self = static_cast<Unk_1052ca0_Self*>(a0);
    for (auto& entry : self->field_138) {
        if (entry.m_engaged && entry.m_value.field_28 == peer)
            return Unk_105fbf0_Return(&entry.m_value);
    }
    if (self->field_128 != 0)
        return Unk_105fd40(self->field_128, peer);
    return Unk_105fbf0_Return(nullptr);
}
