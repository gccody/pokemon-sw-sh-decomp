// Scope: common
// A Pia protocol that sends one large block to the station with a given index
// (placeholders, after the function that starts it, 0x71017366a0): choosing
// the station and sending the next message of the block.
#include "pia/transport/PacketHandler.h"

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
using nn::pia::transport::PacketWriter;

struct Unk_16a9e40_message;
struct Unk_174de50;
struct Unk_27fa878_type {
    u32 field_0;
    u8 _4[0xc];
    u32 field_10;  // a packet's header
};
extern Unk_27fa878_type* Unk_27fa878;
extern Unk_174de50* Unk_27fc2d8;

struct Unk_1737a50_Station {
    u8 _0[0x18];
    u8 field_18[0x20];  // its address
};
// The stations.
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void* vf9(u8 index);

    u8 _8[0x90];
    Unk_1737a50_Station* field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);

// A message's protocol.
struct Unk_16a9e40_arg1 {
    u32 field_0;
};
// transport::PacketWriter's slot 17: a new message to a station.
class Unk_1737bc0_Writer {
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
    virtual Unk_16a9e40_message* vf17(const Unk_16a9e40_arg1& message, u8 station, u32 size, bool arg4, bool arg5,
                                      bool arg6, bool arg7);
};

Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
bool Unk_1652f90(void*);
Unk_165e060 Unk_1736400(void*, void*, void*, u32);
Unk_165e060 Unk_1737bc0(void* a0, u8 a1, const u8* a2, u32 a3);
void Unk_173ef10(Unk_16a9e40_message*, const u8*);

// The header of the block's messages, which 0x7101736400 writes: its kind, the
// number of the message and its place.
struct Unk_1736400_Self {
    Unk_1736400_Self() : field_8(1), field_c(-1), field_10(0), field_14(-1) {}
    virtual Unk_165e060 vf0(void*, void*, u32);

    u32 field_8;
    s32 field_c;
    u32 field_10;
    s32 field_14;
};
struct Unk_1737a50_Event {
    u32 field_0;
    u32 field_4;
    u32 field_8;
};
struct Unk_1737a50_Buffer {
    u8 _0[0x10];
    u32 field_10;  // its size
};

// What's being sent.
struct Unk_1736bf0_State {
    void Unk_Reset() {
        field_0 = 0;
        field_8 = 0;
        field_10 = false;
        field_18 = 0;
        field_20 = -1;
        field_28 = 0;
        field_2c = -1;
        field_30 = false;
    }
    u32 field_0;
    u64 field_8;
    bool field_10;
    u64 field_18;
    s32 field_20;
    u8 field_24;  // the station
    u32 field_28;  // the messages sent
    s32 field_2c;
    bool field_30;
    u32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_1736bf0_State, field_24, 0x24);

struct Unk_1736bf0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(const Unk_1737a50_Event& event);
    virtual Unk_16a9e40_arg1 vf3();

    Unk_1737bc0_Writer* field_8;
    Unk_1737a50_Buffer* field_10;
    u8 _18[0x30];
    bool field_48;
    u32 field_4c;
    bool field_50;
    bool field_51;
    u8* field_58;
    u64 field_60;
    s32 field_68;
    u32 field_6c;  // the most a packet holds
    u64 field_70;
    Unk_1736bf0_State field_78;
};
PKMN_OFFSET_ASSERT(Unk_1736bf0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1736bf0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_1736bf0_Self, field_78, 0x78);

// An IP and UDP header and Pia's: with IPv6 it's 20 bytes more.
inline u32 Unk_1737a50_HeaderSize() {
    u32 size = 0x54;
    Unk_174de50_Result* stations = Unk_174de50_get(Unk_27fc2d8);
    if (stations != nullptr && stations->field_98 != nullptr) {
        size = Unk_1652f90(stations->field_98->field_18) ? 0x68 : 0x54;
    }
    return size;
}
inline u32 Unk_1737a50_Room(u32 size, u32 packetHeader, u32 header) {
    return size - packetHeader - header;
}

// 0x7101736bf0
Unk_165e060 Unk_1736bf0(void* a0, u8 a1) {
    auto* self = static_cast<Unk_1736bf0_Self*>(a0);
    if (a1 >= 0x20) return Unk_165e060Value<0x10c07>();
    if (!self->field_48) return Unk_165e060Value<0x10c0c>();
    if (!self->field_50 ||
        (self->field_78.field_0 != 0 && self->field_78.field_0 != 4 && self->field_78.field_0 != 5)) {
        return Unk_165e060Value<0x10c08>();
    }
    self->field_78.Unk_Reset();
    self->field_78.field_24 = a1;
    return Unk_165e060Value<0>();
}

// 0x7101737a50
Unk_165e060 Unk_1737a50(void* a0) {
    auto* self = static_cast<Unk_1736bf0_Self*>(a0);
    {
        Unk_1736400_Self message;
        message.field_10 = self->field_78.field_28;
        message.field_14 = -1;
        u32 written = 0;
        Unk_1736400(&message, self->field_58, &written, 0x588);
    }
    const Unk_1737a50_Buffer* buffer = self->field_10;
    u32 size = Unk_1737a50_Room(self->field_6c, Unk_27fa878->field_10, Unk_1737a50_HeaderSize());
    if (buffer->field_10 - 0x18 < size) {
        self->vf2(Unk_1737a50_Event{0, 2, 0});
        size = buffer->field_10 - 0x18;
    }
    Unk_165e060 result = Unk_1737bc0(self, self->field_78.field_24, self->field_58, size);
    if (result.m_Value != 0) return result;
    ++self->field_78.field_28;
    return Unk_165e060Value<0>();
}

// 0x7101737bc0
Unk_165e060 Unk_1737bc0(void* a0, u8 a1, const u8* a2, u32 a3) {
    auto* self = static_cast<Unk_1736bf0_Self*>(a0);
    if (Unk_174de50_get(Unk_27fc2d8)->vf9(a1) == nullptr) return Unk_165e060Value<0x2c0a>();
    Unk_1737bc0_Writer* writer = self->field_8;
    Unk_16a9e40_message* message = writer->vf17(self->vf3(), a1, a3, false, false, false, true);
    if (message == nullptr) return Unk_165e060Value<0>();
    Unk_173ef10(message, a2);
    return reinterpret_cast<PacketWriter*>(writer)->Unk_173caa0();
}
