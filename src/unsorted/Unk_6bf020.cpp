// Scope: common
// Hands a message to the channel it is for.
// Placeholder names.
#include <algorithm>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

struct Unk_6bf020_Message {
    u16 field_0;  // the channel's ID
    u8 field_2;
    u8 field_3;
    u8 field_4[1];
};

// The channel (src/gflnet3/src/p2p/Unk_23a3578.h).
class Unk_23a34b8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    const Unk_239a418_Type* vf_type() override;
    virtual u16 vf7();
    virtual void vf8(const void* data, int size, u64 peer);
};
extern template Unk_239a418_Ref<Unk_23a34b8> Unk_Lock<Unk_23a34b8>(Unk_239a418_Handle*);

struct Unk_6bf020_Entry {
    bool IsAlive() const { return field_0.m_ptr != nullptr && field_0.m_ptr->field_54 != 0; }

    Unk_239a418_Ref<Unk_239a418_Handle> field_0;  // the channel
    u8 field_8;
    bool field_9;  // whether field_2 of a message is to be the owner's
};
PKMN_SIZE_ASSERT(Unk_6bf020_Entry, 0x10);

struct Unk_6bf020_Entries {
    Unk_6bf020_Entry* begin() { return field_0; }
    Unk_6bf020_Entry* end() { return field_0 + field_8; }
    Unk_6bf020_Entry* erase(Unk_6bf020_Entry* position) {
        std::move(position + 1, end(), position);
        (end() - 1)->~Unk_6bf020_Entry();
        --field_8;
        return position;
    }

    Unk_6bf020_Entry* field_0;
    u64 field_8;
};

struct Unk_6bf020_Self {
    u8 _0[0xd0];
    Unk_6bf020_Entries field_d0;
    u8 _e0[0x48010];
    u8 field_480f0;
};
PKMN_OFFSET_ASSERT(Unk_6bf020_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_6bf020_Self, field_480f0, 0x480f0);

struct Unk_6bf020_Result {
    u32 field_0;
    u8 field_4[0x10];
};
extern void* Unk_27fc2d8;
Unk_6bf020_Result Unk_174de70(void* self, void* client, u64 peer);

// 0x71006bf020
void Unk_6bf020(void* a0, u64 from, void* data, u32 size, u8 channel) {
    Unk_6bf020_Self* self = static_cast<Unk_6bf020_Self*>(a0);
    if (from == 0)
        return;
    const Unk_6bf020_Message* message = static_cast<const Unk_6bf020_Message*>(data);
    u16 id = message->field_0;
    u8 kind = message->field_2;
    u32 count = size - 4;
    const u8* bytes = message->field_4;
    for (Unk_6bf020_Entry* it = self->field_d0.begin(); self->field_d0.end() != it;) {
        if (!it->IsAlive()) {
            self->field_d0.erase(it);
            continue;
        }
        if (Unk_Lock<Unk_23a34b8>(it->field_0.m_ptr).m_ptr->vf7() == id && it->field_8 == channel) {
            if (!it->field_9 || kind == self->field_480f0) {
                Unk_Lock<Unk_23a34b8>(it->field_0.m_ptr).m_ptr->vf8(bytes, count, from);
            } else if (Unk_27fc2d8 != nullptr) {
                // which client the peer is: not used
                u8 client = 0xfd;
                Unk_174de70(Unk_27fc2d8, &client, from);
            }
        }
        ++it;
    }
}
