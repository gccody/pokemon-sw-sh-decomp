// Scope: common
// Which of 32 stations leads (the first of a table's IDs, 0x7101651bf0), asked for and answered
// with an 18-byte message.
#include <pia/common/Unk_165e060.h>
#include <types.h>

struct Unk_165c600;
void Unk_165c600_call(Unk_165c600* self);  // now

struct Unk_173ab60;

struct Unk_1651bf0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();

    void* field_8;
    Unk_173ab60* field_10;
    u8 _18[0x20];
    u8 field_38;  // the own index, 0xfd for none
    u8 _39[0xf];
    u32 field_48;  // the state
    u8 field_4c;
    u8 field_4d;
    u8 _4e[0x2];
    u64 field_50[32];
    s64 field_150;  // when it started
    u64 field_158;  // the own ID, -1 for none
};
PKMN_OFFSET_ASSERT(Unk_1651bf0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1651bf0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1651bf0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1651bf0_Self, field_150, 0x150);

PKMN_OFFSET_ASSERT(Unk_1651bf0_Self, field_158, 0x158);

u64 Unk_1651bf0(Unk_1651bf0_Self* self);

static inline s64 Now() {
    s64 now = 0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&now));
    return now;
}

nn::pia::Unk_165e060 Unk_1652270(void* self, u64 target, const void* data, u32 size);

struct Unk_1651fa0_Message {
    static const u32 Size = 0x12;

    Unk_1651fa0_Message() {}
    Unk_1651fa0_Message(u8 kind, u8 value) : field_0(kind), field_1(value) {}

    // The kind, a byte and up to two IDs, big-endian.
    nn::pia::Unk_165e060 Write(u8* out) const {
        out[0] = field_0;
        out[1] = field_1;
        WriteId(out + 2, field_8);
        WriteId(out + 10, field_10);
        return nn::pia::Unk_165e060Value<0>();
    }

    nn::pia::Unk_165e060 Read(const u8* in) {
        field_0 = in[0];
        field_1 = in[1];
        field_8 = ReadId(in + 2);
        field_10 = ReadId(in + 10);
        return nn::pia::Unk_165e060Value<0>();
    }

    static u64 ReadId(const u8* in) {
        return static_cast<u64>(in[0]) << 56 | static_cast<u64>(in[1]) << 48 |
               static_cast<u64>(in[2]) << 40 | static_cast<u64>(in[3]) << 32 |
               static_cast<u64>(in[4]) << 24 | static_cast<u64>(in[5]) << 16 |
               static_cast<u64>(in[6]) << 8 | static_cast<u64>(in[7]);
    }

    static void WriteId(u8* out, u64 id) {
        out[0] = static_cast<u8>(id >> 56);
        out[1] = static_cast<u8>(id >> 48);
        out[2] = static_cast<u8>(id >> 40);
        out[3] = static_cast<u8>(id >> 32);
        out[4] = static_cast<u8>(id >> 24);
        out[5] = static_cast<u8>(id >> 16);
        out[6] = static_cast<u8>(id >> 8);
        out[7] = static_cast<u8>(id);
    }

    u8 field_0;
    u8 field_1;
    u64 field_8;
    u64 field_10;
};

nn::pia::Unk_165e060 Unk_1651d00(Unk_1651bf0_Self* self);
nn::pia::Unk_165e060 Unk_1651e20(Unk_1651bf0_Self* self, u64 target, u64 id, u8 value);
nn::pia::Unk_165e060 Unk_1651fa0(Unk_1651bf0_Self* self, u64 target);

struct Unk_173ab60_arg1 {
    u32 field_0;
};
struct Unk_1651850_Reader {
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
    virtual void vf18();
    virtual void vf19();
    virtual bool vf20();  // the end
    virtual void vf21();  // the next message
};
struct Unk_173e5e0 {
    void Unk_173e5f0(void* out);  // copies the payload

    u8 _0[0x48];
    u64 field_48;  // the sender
};
Unk_1651850_Reader** Unk_173ab60_call(Unk_173ab60* self, const Unk_173ab60_arg1* protocol);
Unk_173e5e0* Unk_173ab40(void* self);
u64* Unk_165c6b0();

// 0x7101651850: handles the messages, and asks the leading station again after 200 ms.
nn::pia::Unk_165e060 Unk_1651850(Unk_1651bf0_Self* self) {
    if (self->field_4c == 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_38 == 0xfd) {
        return nn::pia::Unk_165e060Value<0>();
    }
    if (self->field_48 != 0) {
        if (self->field_48 == 3) return nn::pia::Unk_165e060Value<0>();
    } else if (Unk_1651bf0(self) != 0) {
        Unk_1651d00(self);
    }
    Unk_173ab60* readers = self->field_10;
    if (readers == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_1651850_Reader** reader;
    {
        Unk_173ab60_arg1 protocol = {self->vf3()};
        reader = Unk_173ab60_call(readers, &protocol);
    }
    nn::pia::Unk_165e060 result(0);
    for (; !(*reader)->vf20(); (*reader)->vf21()) {
        Unk_173e5e0* received = Unk_173ab40(reader);
        u8 data[Unk_1651fa0_Message::Size];
        received->Unk_173e5f0(data);
        Unk_1651fa0_Message message;
        message.Read(data);
        if (self->field_158 == static_cast<u64>(-1)) {
            continue;
        }
        switch (message.field_0) {
        case 0:
            result = Unk_1651e20(self, received->field_48, message.field_8, message.field_1);
            if (result == nn::pia::Unk_165e060Value<0x4c11>()) {
                continue;
            }
            if (result == nn::pia::Unk_165e060Value<0x2c0a>()) {
                continue;
            }
            break;
        case 1:
            if (message.field_1 == self->field_4d) {
                self->field_158 = message.field_10 + ((self->field_158 - message.field_8) >> 1);
                self->field_48 = 2;
                self->field_4d = message.field_1 + 1;
            }
            break;
        }
    }
    if (self->field_48 != 1) {
        return nn::pia::Unk_165e060Value<0>();
    }
    u32 index = self->field_38;
    if (index < 32 && Unk_1651bf0(self) == self->field_50[index]) {
        self->field_48 = 2;
        return nn::pia::Unk_165e060Value<0>();
    }
    u64 now = 0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&now));
    if (self->field_150 + 200 * *Unk_165c6b0() < now) {
        self->field_150 = now;
        result = Unk_1651fa0(self, Unk_1651bf0(self));
        if (result == nn::pia::Unk_165e060Value<0x2c0a>()) {
            return nn::pia::Unk_165e060Value<0>();
        }
        if (!(result == nn::pia::Unk_165e060Value<0x10c07>()) &&
            !(result == nn::pia::Unk_165e060Value<0x4c11>())) {
            return nn::pia::Unk_165e060Value<0>();
        }
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101651d00
nn::pia::Unk_165e060 Unk_1651d00(Unk_1651bf0_Self* self) {
    if (self->field_48 == 3) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_48 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    u32 index = self->field_38;
    if (index == 0xfd || Unk_1651bf0(self) == 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (index < 32 && Unk_1651bf0(self) == self->field_50[index]) {
        self->field_48 = 2;
        return nn::pia::Unk_165e060Value<0>();
    }
    self->field_48 = 1;
    self->field_150 = Now();
    nn::pia::Unk_165e060 result = Unk_1651fa0(self, Unk_1651bf0(self));
    if (result == nn::pia::Unk_165e060Value<0x2c0a>()) {
        return result;
    }
    return result;
}

// 0x7101651e20: the answer to a station's question.
nn::pia::Unk_165e060 Unk_1651e20(Unk_1651bf0_Self* self, u64 target, u64 id, u8 value) {
    u32 index = self->field_38;
    if (index < 32 && Unk_1651bf0(self) == self->field_50[index]) {
        if (self->field_158 == static_cast<u64>(-1)) {
            return nn::pia::Unk_165e060Value<0x10c08>();
        }
        Unk_1651fa0_Message message(1, value);
        message.field_8 = id;
        message.field_10 = self->field_158;
        u8 data[Unk_1651fa0_Message::Size];
        nn::pia::Unk_165e060 result = message.Write(data);
        return Unk_1652270(self, target, data, sizeof(data));
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101651fa0: the question to the leading station.
nn::pia::Unk_165e060 Unk_1651fa0(Unk_1651bf0_Self* self, u64 target) {
    u32 index = self->field_38;
    if (index < 32 && Unk_1651bf0(self) == self->field_50[index]) {
        self->field_48 = 2;
        return nn::pia::Unk_165e060Value<0>();
    }
    if (self->field_158 == static_cast<u64>(-1)) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_1651fa0_Message message(0, self->field_4d);
    message.field_8 = self->field_158;
    u8 data[Unk_1651fa0_Message::Size];
    nn::pia::Unk_165e060 result = message.Write(data);
    return Unk_1652270(self, target, data, sizeof(data));
}
