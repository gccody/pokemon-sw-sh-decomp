// Scope: common
#include "unsorted/Unk_23a2c48.h"

bool Unk_6b1560(void* self, void* peer);
bool Unk_6b77a0(void* self, void* id);
extern Unk_23a2c48* Unk_24ba170;

// A player's id, and what it plays in.
struct Unk_6ad340_Id {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_6ad340_Id, 0x10);
struct Unk_6ad340_Peer {
    Unk_6ad340_Id field_0;
    u16 field_10;
};
PKMN_SIZE_ASSERT(Unk_6ad340_Peer, 0x18);

// Whether no peer is in the group.
static inline bool Unk_6ad340_None(Unk_23a2c48* manager, u16 group) {
    for (u16 x : manager->field_220.field_40) {
        if (x == group)
            return false;
    }
    return true;
}
static inline bool Unk_6ad340_IsFree(Unk_23a2c48* manager, u16 group) {
    bool other =
        std::none_of(manager->field_220.field_40.begin(), manager->field_220.field_40.end(),
                     [group](u16 x) { return x == group; });
    if (manager->field_21a != 0)
        other &= manager->field_21a != group;
    return other;
}
static inline bool Unk_6ad340_Check(Unk_23a2c48* manager, const Unk_6ad340_Peer* self) {
    Unk_6ad340_Peer peer = *self;
    Unk_6ad340_Id id = self->field_0;
    if (manager->field_219 && manager->field_1c0.m_ptr != nullptr &&
        Unk_6b77a0(manager->field_1c0.m_ptr, &id))
        return false;
    if (manager->field_58.get() == nullptr)
        return false;
    if (!Unk_6b1560(manager->field_58.get(), &peer))
        return false;
    if (peer.field_10 != 0 && !Unk_6ad340_IsFree(manager, peer.field_10))
        return false;
    return true;
}

// 0x71006ad340: whether the peer may join.
bool Unk_6ad340(void* a0) {
    const Unk_6ad340_Peer* self = static_cast<const Unk_6ad340_Peer*>(a0);
    if (self != nullptr && Unk_24ba170 != nullptr)
        return Unk_6ad340_Check(Unk_24ba170, self);
    return false;
}
