// Scope: common
#include <mutex>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65f110.h"
#include "gflnet3/src/p2p/Unk_6b8ad0.h"
#include "kw_sync_data.pb.h"
#include "unsorted/Unk_2771620.h"

// What the camp object keeps in its vector at +0xc8: who sent it, and the
// message with the heap it was made from.
struct Unk_113f020_Entry {
    explicit Unk_113f020_Entry(Unk_239a418_Allocator* heap) : field_0(0), field_8(heap) {}

    u64 field_0;
    Unk_6b8ad0_Message<contents::pokecamp::pb::KwSyncData> field_8;
};
PKMN_SIZE_ASSERT(Unk_113f020_Entry, 0x30);
// 0x7101146c50
template void std::vector<Unk_113f020_Entry, Unk_2771620_Allocator<Unk_113f020_Entry>>::
    __push_back_slow_path<Unk_113f020_Entry>(Unk_113f020_Entry&&);

// The interface at +0x60 of Unk_241a068.
class Unk_241a128 {
public:
    virtual void vf0();
    virtual void vf8(const contents::pokecamp::pb::KwSyncData& data, u64 peer);
};

class Unk_241a068 : public Unk_239a418, public Unk_241a128 {
public:
    ~Unk_241a068() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    void vf8(const contents::pokecamp::pb::KwSyncData& data, u64 peer) override;

    u8 _68[0x28];
    bool field_90;
    u32 field_94;
    u8 _98[0x30];
    std::vector<Unk_113f020_Entry, Unk_2771620_Allocator<Unk_113f020_Entry>> field_c8;
    u8 _f8[0x310];
    Unk_2778770 field_408;
};
PKMN_OFFSET_ASSERT(Unk_241a068, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_241a068, field_408, 0x408);

// Answers a request of a peer's.
void Unk_1141680(Unk_241a068* self,
                 const contents::pokecamp::pb::KwSyncData_RequestData& request,
                 u64 peer);

// 0x7101142d00
// 0x7101142fc0
void Unk_241a068::vf8(const contents::pokecamp::pb::KwSyncData& data, u64 peer) {
    if (field_90 && field_94 != 1 &&
        data.messagetype() == contents::pokecamp::pb::KwSyncData_MessageType_Request) {
        for (const contents::pokecamp::pb::KwSyncData_RequestData& request : data.requestdata())
            Unk_1141680(this, request, peer);
        return;
    }
    field_408.Lock();
    {
        Unk_113f020_Entry entry(field_8);
        entry.field_0 = peer;
        entry.field_8->CopyFrom(data);
        field_c8.push_back(std::move(entry));
    }
    field_408.Unlock();
}
