// Scope: common
// Pia: a protocol's message written to a station, if the session is up.
#include <types.h>
#include <pia/common/Unk_165e060.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

struct Unk_16a9e40_message;
void Unk_173ef10(Unk_16a9e40_message* message, const u8* data);

namespace nn {
namespace pia {
namespace transport {
// What's used here of pia/transport/PacketHandler.h's class, and two members after those it names.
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
    virtual void vf17();
    virtual Unk_16a9e40_message* vf18(const u32* protocol, u64 station, u32 size, u32 a4, u32 a5, u32 a6, u32 a7);
    virtual void vf19();
    virtual Unk_165e060 vf20(u64 station);

    Unk_165e060 Unk_173caa0();

    u64 field_8;
    u32 field_10;  // the most a packet holds
};
PKMN_OFFSET_ASSERT(PacketWriter, field_10, 0x10);
}  // namespace transport
}  // namespace pia
}  // namespace nn

struct Unk_1652270_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual u64 vf12();

    nn::pia::transport::PacketWriter* field_8;
};
struct Unk_1652270_Session {
    u8 _0[0xd4];
    Unk_165e060 field_d4;
};
PKMN_OFFSET_ASSERT(Unk_1652270_Session, field_d4, 0xd4);
extern Unk_1652270_Session* Unk_27fc2d8;

inline Unk_16a9e40_message* Unk_NewMessage(nn::pia::transport::PacketWriter* writer, u32 protocol, u64 station, u32 size) {
    return writer->vf18(&protocol, station, size, 0, 0, 0, 1);
}

// 0x7101652270
Unk_165e060 Unk_1652270(void* object, u64 station, const void* data, u32 size) {
    Unk_1652270_Self* self = static_cast<Unk_1652270_Self*>(object);
    nn::pia::transport::PacketWriter* writer = self->field_8;
    if (writer == nullptr) {
        return Unk_165e060Value<0x10c08>();
    }
    if (writer->field_10 - 0x18 < size) {
        return Unk_165e060Value<0x10c07>();
    }
    if (self->vf12() != 0) {
        Unk_165e060 result = writer->vf20(station);
        if (result.m_Value == 0) {
            result = Unk_165e060(Unk_27fc2d8->field_d4);
            if (result == Unk_165e060Value<0x4c11>()) {
                return Unk_165e060Value<0x4c11>();
            }
            Unk_16a9e40_message* message = Unk_NewMessage(writer, self->vf3(), station, size);
            if (message != nullptr) {
                Unk_173ef10(message, static_cast<const u8*>(data));
                return writer->Unk_173caa0();
            }
            return Unk_165e060Value<0>();
        }
        return result;
    }
    return Unk_165e060Value<0x2c27>();
}
