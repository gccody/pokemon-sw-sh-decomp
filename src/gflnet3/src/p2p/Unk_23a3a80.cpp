// Scope: common
#include "gflnet3/src/p2p/Unk_23a3a80.h"

#include <algorithm>

#include <string.h>

#include "pia/common/Unk_165e060.h"

using nn::pia::Unk_165e060;

// What messages go through.
class Unk_6ac330_Result {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual Unk_165e060 vf14(u64 peer, const void* data, u32 size);
    virtual void vf15();
    virtual bool vf16(u64 peer);
};
struct Unk_27fc0a8_Data {
    u8 _0[0xf0];
    u64 field_f0;  // the own peer
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data, field_f0, 0xf0);
struct Unk_1738980;
extern u64 Unk_24ba160;
extern Unk_27fc0a8_Data* Unk_27fc0a8;
Unk_6ac330_Result* Unk_6ac330(u64, u8);
void* Unk_6ac390(u64, u8);
bool Unk_1738980_call(Unk_1738980*);
Unk_165e060 Unk_17385b0(void*, const void*, u32, u16*);
void Unk_6bf020(void* self, u64 from, void* data, u32 size, u8 channel);

// 0x71006be5a0
Unk_23a3a80::Unk_23a3a80() : field_50(field_8, 0x10), field_f0(), field_240f0(), field_480f0(0) {}

// 0x71006be6b0
Unk_23a3a80::~Unk_23a3a80() {}

// 0x71006be8b0
void Unk_6be8b0(Unk_23a3a80* self, const Unk_6be8b0_Target& target, bool flag) {
    self->Unk_6be940(Unk_6be8b0_Target(target), 0, flag);
}

// 0x71006be940
void Unk_23a3a80::Unk_6be940(const Unk_6be8b0_Target& channel, u8 transport, bool flag) {
    for (auto it = field_50.field_40.begin(); field_50.field_40.end() != it;) {
        if (it->field_0.IsExpired()) {
            it = field_50.field_40.erase(it);
            continue;
        }
        ++it;
    }
    if (field_50.field_40.size() >= 0x10)
        return;
    if (channel.IsExpired())
        return;
    auto it = std::find_if(field_50.field_40.begin(), field_50.field_40.end(),
                           [channel](const Unk_23a3a80_Channel& entry) {
                               return !entry.field_0.IsExpired() && entry.field_0 == channel;
                           });
    if (field_50.field_40.end() != it)
        return;
    channel.Lock().m_ptr->Unk_SetField60(
        [this, transport](u8* data, size_t size, u64 peer, u16 id) {
            return Unk_6bee80(peer, data, size, id, transport);
        });
    channel.Lock().m_ptr->Unk_SetFieldE0([this, transport](u8* data, size_t size, u16 id) {
        return Unk_6bf240(data, size, id, transport);
    });
    const Unk_23a3a80_Channel entry{channel, transport, flag};
    field_50.field_40.push_back(entry);
}

// 0x71006bee80
bool Unk_23a3a80::Unk_6bee80(u64 peer, u8* data, u32 size, u16 id, u8 transport) {
    Unk_23a3a80_Message& message = field_240f0;
    if (size + size_t(4) > sizeof(message) || size == 0)
        return false;
    message.Set(id, field_480f0);
    memcpy(message.field_4, data, size);
    u64 manager = Unk_24ba160;
    if (manager == 0)
        return false;
    Unk_27fc0a8_Data* own = Unk_27fc0a8;
    if (own == nullptr)
        return false;
    Unk_6ac330_Result* to = Unk_6ac330(manager, transport);
    if (to == nullptr)
        return false;
    if (own->field_f0 == peer) {
        Unk_6bf020(this, peer, &message, size + size_t(4), transport);
    } else {
        if (!to->vf16(peer))
            return false;
        Unk_165e060 result = to->vf14(peer, &message, size + size_t(4));
        if (result.m_Value != 0) {
            {
                Unk_165e060 error(0x4c0d);
            }
            {
                Unk_165e060 error(0x10c08);
            }
            return result.m_Value == 0;
        }
    }
    return true;
}

// 0x71006bf240
bool Unk_23a3a80::Unk_6bf240(u8* data, u32 size, u16 id, u8 transport) {
    Unk_23a3a80_Message& message = field_240f0;
    if (size + size_t(4) > sizeof(message) || size == 0)
        return false;
    message.Set(id, field_480f0);
    memcpy(message.field_4, data, size);
    u64 manager = Unk_24ba160;
    if (manager == 0)
        return false;
    void* to = Unk_6ac390(manager, transport);
    if (to == nullptr)
        return false;
    Unk_27fc0a8_Data* own = Unk_27fc0a8;
    if (own == nullptr)
        return false;
    u64 self = own->field_f0;
    if (self != 0)
        Unk_6bf020(this, self, &message, size + size_t(4), transport);
    if (Unk_1738980_call(static_cast<Unk_1738980*>(to))) {
        Unk_165e060 result = Unk_17385b0(to, &message, size + size_t(4), nullptr);
        if (result.m_Value != 0) {
            {
                Unk_165e060 error(0x4c0d);
            }
            {
                Unk_165e060 error(0x10c08);
            }
            return result.m_Value == 0;
        }
    }
    return true;
}
