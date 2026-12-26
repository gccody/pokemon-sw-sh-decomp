// Scope: common
// Pia's mesh protocol: a message with three bytes and a number, sent to stations (as
// lib/pia/Unk_16ade80.cpp's).
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <pia/common/Unk_16c1030.h>

using nn::pia::Unk_165e060;

struct Unk_165c9b0;
struct Unk_16a7ea0;

namespace nn {
namespace pia {
namespace transport {
class PacketWriter {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual u64 vf17(const u32& id, u8 station, u32 size, bool a, bool b, bool c, bool d);  // a message to write

    Unk_165e060 Unk_173caa0();
};
}  // namespace transport
}  // namespace pia
}  // namespace nn

struct Unk_16ae120_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_16c1030_Id vf3();

    nn::pia::transport::PacketWriter* field_8;
};
namespace nn {
namespace pia {
namespace transport {
class StationManager {
public:
    struct Station {
        u8 _0[0x38];
        u8 field_38;  // its index
    };
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Station* vf9(u8 index);

    u8 _8[0x90];
    Station* field_98;  // this station
};
PKMN_OFFSET_ASSERT(StationManager, field_98, 0x98);
}  // namespace transport
}  // namespace pia
}  // namespace nn

struct Unk_16a7a50;
struct Unk_16a8380;
struct Unk_16a8390;
struct Unk_174de50;
struct Unk_27fb2d8_Data {
    u8 _0[0x38];
    struct Unk_16b7920_Self* field_38;  // the round trip times
};
extern void* Unk_27fb2d8;
extern void* Unk_27fc2d8;
nn::pia::transport::StationManager* Unk_174de50_get(const Unk_174de50*);
u8 Unk_16a7a50_get(const Unk_16a7a50*);
u8 Unk_16a65e0(Unk_16a8390*);
void* Unk_16a8380_get(const Unk_16a8380*);
struct Unk_16b7920_Self;
Unk_165e060 Unk_16b7920(Unk_16b7920_Self*, u8, u8, bool*, u32*, u32*);
u8 Unk_16a7ea0_get(const Unk_16a7ea0*);
void Unk_165c9b0_set(Unk_165c9b0*, u32);
void Unk_173ef20(u64 message, void* data, u32 at, u32 size);

// 0x71016adfd0
bool Unk_16adfd0(void* a0, u8 station, u32 first, u32 second) {
    Unk_16ae120_Self* self = static_cast<Unk_16ae120_Self*>(a0);
    auto* to = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))
                   ->vf9(Unk_16a7a50_get(static_cast<const Unk_16a7a50*>(Unk_27fb2d8)));
    if (to == nullptr) {
        return false;
    }
    auto* own = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98;
    if (own == nullptr) {
        return false;
    }
    const u8 toIndex = to->field_38;
    const u8 index = own->field_38;
    if (toIndex >= 0x20 || index >= 0x20 || toIndex == index || toIndex != station) {
        return false;
    }
    nn::pia::transport::PacketWriter* writer = self->field_8;
    u64 message = writer->vf17(self->vf3().m_Value, station, 10, false, false, false, true);
    if (message == 0) {
        return false;
    }
    u8 data[10];
    data[0] = 0x25;
    data[1] = index;
    Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(&data[2]), first);
    Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(&data[6]), second);
    Unk_173ef20(message, data, 0, sizeof(data));
    return writer->Unk_173caa0().m_Value == 0;
}

// 0x71016ae120
bool Unk_16ae120(void* a0, u8 station, u8 a2, u8 a3, u8 a4, u32 number) {
    Unk_16ae120_Self* self = static_cast<Unk_16ae120_Self*>(a0);
    u8 index = Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
    if (index >= 0x20) {
        return false;
    }
    nn::pia::transport::PacketWriter* writer = self->field_8;
    u64 message = writer->vf17(self->vf3().m_Value, station, 9, false, false, false, true);
    if (message == 0) {
        return false;
    }
    u8 data[9];
    data[0] = 0x24;
    data[1] = index;
    data[2] = a2;
    data[3] = a3;
    data[4] = a4;
    Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(&data[5]), number);  // its high byte first
    Unk_173ef20(message, data, 0, sizeof(data));
    return writer->Unk_173caa0().m_Value == 0;
}

// 0x71016af560
bool Unk_16af560(void* a0, u8 station, u64 limit, s32* id) {
    Unk_16ae120_Self* self = static_cast<Unk_16ae120_Self*>(a0);
    auto* own = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98;
    if (own == nullptr) {
        return false;
    }
    u8 index = Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
    if (index >= 0x20 || index != own->field_38) {
        return false;
    }
    if (Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->vf9(station) == nullptr) {
        return false;
    }
    u32 first;
    u32 second;
    bool known;
    Unk_165e060 result = Unk_16b7920(static_cast<Unk_27fb2d8_Data*>(Unk_27fb2d8)->field_38, index,
                                     station, &known, &first, &second);
    if (result.m_Value != 0) {
        return false;
    }
    u8 data[13];
    data[0] = 0x4a;
    data[1] = index;
    data[2] = Unk_16a7a50_get(static_cast<const Unk_16a7a50*>(Unk_27fb2d8));
    data[3] = Unk_16a65e0(static_cast<Unk_16a8390*>(Unk_27fb2d8));
    data[4] = !known;
    Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(&data[5]), first);
    Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(&data[9]), second);
    result = Unk_16c1030(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)),
                         id, data, sizeof(data), station, self->vf3(), true, limit);
    return result.m_Value == 0;
}
