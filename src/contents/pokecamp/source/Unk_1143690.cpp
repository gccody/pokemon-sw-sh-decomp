// Scope: common
#include "contents/pokecamp/source/Unk_1142ae0.h"

Unk_239a418_Ref<Unk_239a418> Unk_113a4d0(const Unk_1139f10_Self* self);
void* Unk_1165de0(void* self, u64 index);
void Unk_1145d50(void* list, void* request);

// 0x7101145e80
template Unk_1142ae0_Peers::iterator Unk_1142ae0_Peers::insert<std::__wrap_iter<u64*>>(
    Unk_1142ae0_Peers::const_iterator,
    std::__wrap_iter<u64*>,
    std::__wrap_iter<u64*>,
    void*);

// Asks something of every peer that's here, for the first pokemon of the
// group a pokemon is in.
// 0x7101143690
void Unk_1143690(Unk_241a068* self, u32 kind, void* pokemon) {
    Unk_1142ae0_Peers peers(Unk_1142ae0_Allocator<u64>(self->field_8));
    self->field_438.Lock();
    peers.assign(self->field_98.begin(), self->field_98.end());
    self->field_438.Unlock();
    self->field_450.Lock();
    {
        Unk_239a418_Ref<Unk_239a418> group =
            Unk_113a4d0(static_cast<const Unk_1139f10_Self*>(pokemon));
        Unk_113f6c0_Request request(
            kind,
            Unk_1136910_getField368(static_cast<const Unk_1136910*>(Unk_1165de0(group.m_ptr, 0))),
            peers);
        Unk_1145d50(&self->field_128, &request);
    }
    self->field_450.Unlock();
}
