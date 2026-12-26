// Scope: common
// Pia's mesh::MeshStationProtocol: the messages that have come are taken one after the other.
#include "pia/common/Unk_165fb10.h"

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
using nn::pia::Unk_165fb30;

// A packet that has come. What goes before the data depends on the flags.
struct Unk_173e5e0_Message {
    u32 Size() const {
        u32 size = 1;
        if (field_38 & 1) size += 1;
        if (field_38 & 2) size += 2;
        if (field_38 & 4) size += 4;
        if (field_38 & 8) size += 8;
        if (field_38 & 0x10) size += 8;
        return size;
    }
    const u8* Data() const { return field_8 + Size(); }

    u32 field_0;
    const u8* field_8;
    u8 _10[0x28];
    u8 field_38;
    u8 _39[0xf];
    u64 field_48;
    u8 _50[8];
    Unk_165fb30 field_58;  // the address it came from
    u8 field_80;
};
PKMN_OFFSET_ASSERT(Unk_173e5e0_Message, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_173e5e0_Message, field_80, 0x80);

struct Unk_173ab60;
struct Unk_173ab60_arg1;
struct Unk_173ab60_Reader {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual bool vf20();  // whether there are no more
    virtual void vf21();  // goes on to the next
};
Unk_173ab60_Reader** Unk_173ab60_call(Unk_173ab60* readers, const Unk_173ab60_arg1* protocol);
const Unk_173e5e0_Message* Unk_173ab40(void* reader);
Unk_165e060 Unk_16b1980(u64, void*);

struct Unk_16b17b0_Message {
    void Set(const u8* data, u32 size, u64 from, const Unk_165fb30& address, u8 a) {
        field_0 = data;
        field_8 = size;
        field_10 = from;
        field_18 = address;
        field_40 = a;
    }

    const u8* field_0;
    u32 field_8;  // its size
    u64 field_10;
    Unk_165fb30 field_18;
    u8 field_40;
};

struct Unk_16b17b0_Self {
    virtual void vf0(); virtual void vf1(); virtual void vf2();
    virtual u32 vf3();  // the protocol's number

    void* field_8;
    Unk_173ab60* field_10;
};

// 0x71016b17b0
Unk_165e060 Unk_16b17b0(void* a0) {
    auto* self = static_cast<Unk_16b17b0_Self*>(a0);
    Unk_165e060 result(0);
    Unk_16b17b0_Message message;
    Unk_173ab60* readers = self->field_10;
    Unk_173ab60_Reader** reader;
    {
        const u32 protocol = self->vf3();
        reader = Unk_173ab60_call(readers, reinterpret_cast<const Unk_173ab60_arg1*>(&protocol));
    }
    while (!(*reader)->vf20()) {
        const Unk_173e5e0_Message* packet = Unk_173ab40(reader);
        message.Set(packet->Data(), packet->field_0, packet->field_48, packet->field_58, packet->field_80);
        result = Unk_16b1980(reinterpret_cast<u64>(self), &message);
        if (result.m_Value != 0) return result;
        (*reader)->vf21();
    }
    return Unk_165e060Value<0>();
}
