// Scope: common
// transport::RttProtocol's members (lib/pia/common/Unk_17484c0.h): its
// vf10, the members that take a station index, RttProtocol::Data's
// serializers and deleting destructor, and the round-trip time entry's
// constructor (lib/pia/common/Unk_1748ae0.h). RttProtocol's vf2 and vf4 and
// Data's vf4 are in lib/nx_middleware/class, 0x7101748960 in
// lib/nx_middleware/leaf/Unk_1721740.cpp.
#include "pia/common/Unk_17484c0.h"

namespace {

// Big-endian writes.
inline void WriteU32(u8* p, u32 value) {
    p[0] = value >> 24;
    p[1] = value >> 16;
    p[2] = value >> 8;
    p[3] = value;
}

inline void WriteU64(u8* p, u64 value) {
    p[0] = value >> 56;
    p[1] = value >> 48;
    p[2] = value >> 40;
    p[3] = value >> 32;
    p[4] = value >> 24;
    p[5] = value >> 16;
    p[6] = value >> 8;
    p[7] = value;
}

// A time, 0 until it is taken.
struct Unk_1748260_time {
    Unk_1748260_time() : field_0(0) {}

    s64 field_0;
};

// Whether an entry measures (its first byte).
inline bool Unk_IsMeasuring(const void* entry) {
    return *static_cast<const bool*>(entry);
}

}  // namespace

struct Unk_165c600;
struct Unk_1748e60;
struct Unk_1748e60_arg1;
void Unk_165c600_call(Unk_165c600* self);
s64* Unk_165c6b0();
void Unk_1748e60_set(Unk_1748e60* self, const Unk_1748e60_arg1* arg1);

namespace nn {
namespace pia {
namespace transport {

// 0x7101748260
void RttProtocol::Unk_1748260(const Message* message) {
    Data data;
    Unk_165e060 result = data.vf3(message->field_8 + message->Unk_HeaderSize(), message->field_0);
    Station* station = Unk_174de50_get(Unk_27fc2d8)->vf15(message->field_48);
    if (station == nullptr) {
        return;
    }
    const u32 index = station->Unk_Index();
    if (index == 0xfd) {
        return;
    }
    switch (data.field_8) {
    case 0: {
        Data answer;
        answer.field_8 = 1;
        answer.field_c = 0;
        answer.field_10 = data.field_10;
        Unk_1748690(index, &answer);
        break;
    }
    case 1: {
        const s64 sent = data.field_10;
        Unk_1748260_time now;
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&now));
        const s64 time = (now.field_0 - sent) / *Unk_165c6b0();
        if (index < Unk_Count()) {
            field_58[index].Unk_1748e80(time);
        }
        break;
    }
    }
}

// NON_MATCHING: the original compares the extended index twice; clang extends it again for the second one here
// 0x7101748160
Unk_165e060 RttProtocol::Unk_1748160(u8 index) {
    const u32 target = index;
    if (target == 0xfe || target >= Unk_Count()) {
        return Unk_165e060Value<0x10c07>();
    }
    if (field_38 == 0xfd) {
        return Unk_165e060Value<0x10c08>();
    }
    Data request;
    Unk_1748260_time now;
    request.field_8 = 0;
    request.field_c = 0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&now));
    request.field_10 = now.field_0;
    if (field_62) {
        return Unk_1748690(0xff, &request);
    }
    return Unk_1748690(index, &request);
}

// 0x71017483b0
void RttProtocol::Unk_17483b0(u8 index) {
    if (index >= static_cast<u8>(field_60)) {
        return;
    }
    field_58[index].Unk_1748d60();
    Unk_165e060 result = Unk_1748160(index);
    if (result.m_Value != 0) {
        return;
    }
    if (field_62) {
        for (u32 i = 0; i < field_60; ++i) {
            Unk_1748e60* entry = reinterpret_cast<Unk_1748e60*>(&field_58[i]);
            if (Unk_IsMeasuring(entry)) {
                Unk_1748e60_set(entry, reinterpret_cast<const Unk_1748e60_arg1*>(Unk_27fc2d8));
            }
        }
    } else {
        Unk_1748e60_set(reinterpret_cast<Unk_1748e60*>(&field_58[index]), reinterpret_cast<const Unk_1748e60_arg1*>(Unk_27fc2d8));
    }
}

// 0x7101748490
void RttProtocol::Unk_1748490(u8 index) {
    if (index < static_cast<u8>(field_60)) {
        field_58[index].Unk_1748da0();
    }
}

// 0x71017484c0
Unk_165e060 RttProtocol::vf10(const Unk_173d270_arg1* event) {
    Protocol::vf10(event);
    Station* station = Unk_174de50_get(Unk_27fc2d8)->vf11(&event->field_8);
    if (field_38 == 0xfd) {
        return Unk_165e060Value<0>();
    }
    if (vf12() == station->field_40) {
        return Unk_165e060Value<0>();
    }
    switch (event->field_0) {
    case 0:
        Unk_17483b0(station->field_38);
        break;
    case 1:
        if (station->field_38 < static_cast<u8>(field_60)) {
            field_58[station->field_38].Unk_1748da0();
        }
        break;
    case 2:
        break;
    default:
        return Unk_165e060Value<0x10c07>();
    }
    return Unk_165e060Value<0>();
}

// 0x71017485f0
Unk_165e060 RttProtocol::Data::vf3(const u8* buffer, u32 bufferSize) {
    if (buffer == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (bufferSize < 0x10) {
        return Unk_165e060Value<0x10c07>();
    }
    field_8 = __builtin_bswap32(*reinterpret_cast<const u32*>(&buffer[0x0]));
    field_c = __builtin_bswap32(*reinterpret_cast<const u32*>(&buffer[0x4]));
    field_10 = __builtin_bswap64(*reinterpret_cast<const u64*>(&buffer[0x8]));
    return Unk_165e060Value<0>();
}

// 0x7101748690
Unk_165e060 RttProtocol::Unk_1748690(u8 index, const common::ISerializable* data) {
    if (field_38 == index) {
        return Unk_165e060Value<0x10c08>();
    }
    u32 size = 0;
    Unk_165e060 result = data->vf2(field_48, &size, sizeof(field_48));
    if (result.m_Value != 0) {
        return Unk_165e060Value<0x10c08>();
    }
    PacketWriter* writer = field_8;
    Unk_16a9e40_message* packet = writer->vf17(Unk_16a9e40_arg1(vf3()), index, size, false, false, false, true);
    if (packet == nullptr) {
        return Unk_165e060Value<0x2c0a>();
    }
    Unk_173ef10(packet, field_48);
    result = writer->Unk_173caa0();
    if (result.m_Value != 0) {
        return result;
    }
    return Unk_165e060Value<0>();
}

// 0x7101748810
s32 RttProtocol::Unk_1748810(u8 index) {
    if (field_38 == 0xfd || field_38 == index || index >= static_cast<u8>(field_60)) {
        return -1;
    }
    return field_58[index].Unk_1748af0();
}

// 0x7101748850
s32 RttProtocol::Unk_1748850(u8 index, u32 count) {
    if (field_38 == 0xfd || field_38 == index || index >= static_cast<u8>(field_60)) {
        return -1;
    }
    return field_58[index].Unk_1748c00(count);
}

}  // namespace transport
}  // namespace pia
}  // namespace nn

// 0x71017488a0
s32 Unk_17488a0(void* self, u8 index) {
    nn::pia::transport::RttProtocol* rtt = static_cast<nn::pia::transport::RttProtocol*>(self);
    if (index >= static_cast<u8>(rtt->field_60)) {
        return 0;
    }
    return rtt->field_58[index].field_1c.count;
}

namespace nn {
namespace pia {
namespace transport {

// 0x71017488d0
void RttProtocol::Unk_17488d0(u8 index) {
    if (index < static_cast<u8>(field_60)) {
        Unk_1748d10_set(reinterpret_cast<Unk_1748d10*>(&field_58[index]));
    }
}

// 0x7101748900
s32 RttProtocol::Unk_1748900(u8 index) {
    if (index >= static_cast<u8>(field_60)) {
        return -1;
    }
    return Unk_1748d20_get(reinterpret_cast<const Unk_1748d20*>(&field_58[index]));
}

// 0x7101748930
s32 RttProtocol::Unk_1748930(u8 index) {
    if (index >= static_cast<u8>(field_60)) {
        return -1;
    }
    return Unk_1748d40_get(reinterpret_cast<const Unk_1748d40*>(&field_58[index]));
}

// 0x7101748990: Data's deleting destructor (its D2 is ISerializable's).

// 0x71017489a0
Unk_165e060 RttProtocol::Data::vf2(u8* buffer, u32* size, u32 bufferSize) const {
    if (buffer == nullptr || size == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (bufferSize < 0x10) {
        return Unk_165e060Value<0x10c07>();
    }
    WriteU32(&buffer[0x0], field_8);
    WriteU32(&buffer[0x4], field_c);
    WriteU64(&buffer[0x8], field_10);
    *size = 0x10;
    return Unk_165e060Value<0>();
}

}  // namespace transport
}  // namespace pia
}  // namespace nn

// 0x7101748ab0
Unk_1748ab0::Unk_1748ab0() {
    field_0 = false;
    Reset();
}
