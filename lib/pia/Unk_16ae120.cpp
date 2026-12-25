// Scope: common
// Pia's mesh protocol: a message with three bytes and a number, sent to stations (as
// lib/pia/Unk_16ade80.cpp's).
#include <types.h>
#include <pia/common/Unk_165e060.h>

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
    virtual u64 vf17(const u32& id, u32 stations, u32 size, bool a, bool b, bool c, bool d);  // a message to write

    Unk_165e060 Unk_173caa0();
};
}  // namespace transport
}  // namespace pia
}  // namespace nn

struct Unk_16ae120_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();

    nn::pia::transport::PacketWriter* field_8;
};
extern void* Unk_27fb2d8;
u8 Unk_16a7ea0_get(const Unk_16a7ea0*);
void Unk_165c9b0_set(Unk_165c9b0*, u32);
void Unk_173ef20(u64 message, void* data, u32 at, u32 size);

// 0x71016ae120
bool Unk_16ae120(void* a0, u32 stations, u8 a2, u8 a3, u8 a4, u32 number) {
    Unk_16ae120_Self* self = static_cast<Unk_16ae120_Self*>(a0);
    u8 index = Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
    if (index >= 0x20) {
        return false;
    }
    nn::pia::transport::PacketWriter* writer = self->field_8;
    u64 message = writer->vf17(self->vf3(), stations, 9, false, false, false, true);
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
