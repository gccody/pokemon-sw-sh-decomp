// Scope: common
// A call that reports the player's progress in percent: 100 at most, and at
// most one every 30 seconds in between.
#include <nn/nex/Unk_15bbc10.h>
#include <types.h>

namespace nn {
namespace nex {
class ClientProtocol;
class ProtocolCallContext;
}  // namespace nex
}  // namespace nn

struct Unk_244f0b0_Time {
    Unk_244f0b0_Time() : m_value(0) {}
    Unk_244f0b0_Time(const Unk_244f0b0_Time& other) : m_value(other.m_value) {}

    u64 m_value;
};
// 0x71015bde80, 0x71015be030: the time.
Unk_244f0b0_Time Unk_15bde80(bool arg);
Unk_244f0b0_Time Unk_15be030();
extern bool Unk_244f0f0;
extern u64 Unk_27f3570;  // the last time read

// 0x71015c9f20: ends a call with a result.
bool Unk_15c9f20(void* context, void* result);
// 0x710159e5c0: the call.
bool Unk_159e5c0(nn::nex::ClientProtocol* self,
                 nn::nex::ProtocolCallContext* ctx,
                 const u32& arg2,
                 const u8& arg3);

inline bool Unk_Fail(void* context, Unk_15bbc10 result) {
    return Unk_15c9f20(context, &result);
}

struct Unk_159e4c0_Self {
    u8 _0[0x140];
    u8 field_140[0x90];  // the protocol
    u64 field_1d0;       // when the last call was made
};
PKMN_OFFSET_ASSERT(Unk_159e4c0_Self, field_1d0, 0x1d0);

// 0x710159e4c0
bool Unk_159e4c0(void* a0, void* a1, u32 a2, u8 a3) {
    auto* self = static_cast<Unk_159e4c0_Self*>(a0);
    Unk_244f0b0_Time time = Unk_244f0f0 ? Unk_15bde80(0) : Unk_15be030();
    Unk_27f3570 = time.m_value;
    const u64 now = time.m_value;
    if (a3 > 100)
        return Unk_Fail(a1, Unk_15bbc10(0x8001000a));
    if (a3 != 0 && a3 != 100 && self->field_1d0 != 0 &&
        static_cast<s64>(now - self->field_1d0) < 30000) {
        return Unk_Fail(a1, Unk_15bbc10(0x80010011));
    }
    self->field_1d0 = now;
    return Unk_159e5c0(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_140),
                       static_cast<nn::nex::ProtocolCallContext*>(a1), a2, a3);
}
