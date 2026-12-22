// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <memory>
#include <new>
#include <utility>
#include "gflnet3/src/p2p/Unk_23a3578.h"
#include "gflnet3/src/p2p/Unk_6b8ad0.h"

class Unk_fe85a0_Data {
public:
    virtual ~Unk_fe85a0_Data();
};
namespace net_contents {
namespace battle {
namespace live {
namespace protocol_buffers {
class LiveRegulation;
}
}  // namespace live
}  // namespace battle
}  // namespace net_contents
namespace net_contents {
namespace battle {
namespace live {
namespace protocol_buffers {
class LiveStartSync;
}
}  // namespace live
}  // namespace battle
}  // namespace net_contents
namespace net_contents {
namespace battle {
namespace live {
namespace protocol_buffers {
class NetLiveAsyncDataHolder {
public:
    virtual ~NetLiveAsyncDataHolder();
};
}  // namespace protocol_buffers
}  // namespace live
}  // namespace battle
}  // namespace net_contents
// A message moved into a new one on the heap. Inline: Unk_6b8ad0_Message::Make is this for a new T.
template <class T>
inline std::unique_ptr<T, Unk_23f4660_Deleter> Unk_6b8ad0_Keep(Unk_239a418_Allocator* heap,
                                                               T&& message) {
    void* p = heap->vf2(sizeof(T), alignof(T));
    Unk_2771620_Scope scope(heap);
    return std::unique_ptr<T, Unk_23f4660_Deleter>(
        ::new (p) T(std::move(message)), Unk_23f4660_Deleter{heap, sizeof(T), alignof(T)});
}
template <>
void Unk_23f4660_Deleter::operator()<Unk_6b8ad0_Message<Unk_fe85a0_Data>>(
    Unk_6b8ad0_Message<Unk_fe85a0_Data>*) const;
template <>
bool Unk_23a3578::Unk_6b8d70<net_contents::battle::live::protocol_buffers::NetLiveAsyncDataHolder>(
    const Unk_6b8ad0_Message<
        net_contents::battle::live::protocol_buffers::NetLiveAsyncDataHolder>&);
class Unk_24056f8 : public Unk_23a3578 {
public:
    Unk_6b8ad0_Message<net_contents::battle::live::protocol_buffers::NetLiveAsyncDataHolder>
    Unk_fea630(const net_contents::battle::live::protocol_buffers::LiveStartSync&,
               Unk_239a418_Allocator*);
};
class Unk_24059d8 {
public:
    Unk_6b8ad0_Message<Unk_fe85a0_Data> Unk_fea2c0(
        const net_contents::battle::live::protocol_buffers::LiveRegulation&,
        Unk_239a418_Allocator*);
};
struct Unk_fe7170_Self {
    u8 _0[0x78];
    Unk_239a418_Allocator* field_78;
    u32 field_80;
    u8 _84[0x2];
    u16 field_86;
    std::unique_ptr<Unk_6b8ad0_Message<Unk_fe85a0_Data>, Unk_23f4660_Deleter> field_88;
    u8 _a8[0x200];
    Unk_24059d8* field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_fe7170_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fe7170_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fe7170_Self, field_86, 0x86);
PKMN_OFFSET_ASSERT(Unk_fe7170_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fe7170_Self, field_2a8, 0x2a8);

// 0x7100fe7170
bool Unk_fe7170(void* a0, void* a1, u16 a2) {
    Unk_fe7170_Self* self = static_cast<Unk_fe7170_Self*>(a0);
    if (self->field_80 != 0x2)
        return false;
    if (self->field_2a8 == nullptr)
        return false;
    self->field_88 = Unk_6b8ad0_Keep<Unk_6b8ad0_Message<Unk_fe85a0_Data>>(
        self->field_78,
        self->field_2a8->Unk_fea2c0(
            *static_cast<net_contents::battle::live::protocol_buffers::LiveRegulation*>(a1),
            self->field_78));
    self->field_86 = a2;
    if (self->field_80 != 0x10)
        self->field_80 = 0x3;
    return true;
}

// 0x7100fe7530
bool Unk_fe7530(void* a0, void* a1) {
    Unk_24056f8* self = static_cast<Unk_24056f8*>(a0);
    return self->Unk_6b8d70<net_contents::battle::live::protocol_buffers::NetLiveAsyncDataHolder>(
        self->Unk_fea630(
            *static_cast<net_contents::battle::live::protocol_buffers::LiveStartSync*>(a1),
            self->field_8));
}
