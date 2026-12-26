// Scope: common
#include "unsorted/Unk_105f5b0.h"

struct Unk_6ae870;
bool Unk_6ae870_call(const Unk_6ae870* self);
u64 Unk_6ae820(u64 self);
u8 Unk_6ae9d0(u64 station);
namespace nn {
namespace pia {
namespace transport {
class ReliableBroadcastProtocol {
public:
    Unk_165e060 Unk_17411e0(const u8* data, u32 size, u32 flags, u32 a4);  // sends a block
};
}  // namespace transport
}  // namespace pia
}  // namespace nn
extern u64 Unk_24ba170;
extern const u16 Unk_1f456f2;

// Tells the others this station's data, and starts to listen to theirs.
// 0x710105f5b0
bool Unk_105f5b0(void* a0, const Unk_105f5b0_Data& data, const Unk_105f5b0_Target& target) {
    Unk_105f5b0_Self* self = static_cast<Unk_105f5b0_Self*>(a0);
    const u64 session = Unk_24ba170;
    if (!Unk_6ae870_call(reinterpret_cast<const Unk_6ae870*>(session)))
        return false;
    const u64 station = Unk_6ae820(session);
    const u8 index = Unk_6ae9d0(station);
    if (station == 0 || index == 0xfd)
        return false;
    self->field_78 = data;
    self->field_68 = target;
    Unk_6ac2d0_Result* protocol = Unk_6ac2d0(Unk_24ba160, index);
    if (protocol == nullptr)
        return false;
    if (reinterpret_cast<nn::pia::transport::ReliableBroadcastProtocol*>(protocol)
            ->Unk_17411e0(reinterpret_cast<const u8*>(&self->field_78), 0xd74, Unk_1f456f2, 0)
            .m_Value != 0)
        return false;
    Unk_105f5b0_Entry& entry = self->field_df0[index];
    entry.field_d78 = station;
    entry.field_0 = data;
    entry.field_d80 = true;
    if (Unk_105f5b0_Listener* listener = self->field_68.Unk_Get())
        listener->vf0(station, index, data);
    self->field_7a30 = index;
    return true;
}

// Stops: nobody listens, and no station is told or has told anything.
// 0x710105f830
void Unk_105f830(void* a0) {
    Unk_105f5b0_Self* self = static_cast<Unk_105f5b0_Self*>(a0);
    self->field_7a30 = 0xfd;
    self->field_68 = Unk_105f5b0_Target();
    for (u64 i = 0; i < 8; ++i)
        Unk_105f5b0_Stop(i);
    for (Unk_105f5b0_Entry& entry : self->field_df0) {
        entry.field_d78 = 0;
        entry.field_d80 = false;
    }
}
