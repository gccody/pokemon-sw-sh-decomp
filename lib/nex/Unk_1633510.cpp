// Scope: common
// Notifications' arrival at two server protocols: the call's method and its
// argument read from the stream.
#include <nn/nex/ByteStream.h>
#include <nn/nex/Unk_15bbc10.h>
#include <nn/nex/Unk_2418070.h>

struct Unk_1632870;
struct Unk_15ce860;
void Unk_1632870_read(nn::nex::ByteStream* stream, Unk_1632870& value);
u64 Unk_15ce860_get(const Unk_15ce860* self);

struct Unk_1633510_58 {
    u8 _0[0x50];
    u8 field_50[8];
};

struct Unk_1633510_Self {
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
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24(const Unk_2418050& event);

    u8 _8[0x50];
    Unk_1633510_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1633510_Self, field_58, 0x58);

// An object's owner (vtable 0x7102454f88; lib/nex/ddl/Unk_164c370.cpp).
struct Unk_2454f88 {
    virtual void vf0();
    virtual void vf1();
    Unk_2454f88() : field_8(nullptr) {}

    nn::nex::RootObject* field_8;
};

// Nintendo's notification event (vtables 0x7102454f68 and 0x7102454f08; lib/nex/Unk_16386f0.cpp).
struct Unk_2454f68 {
    virtual void vf0();
    virtual void vf1();
    Unk_2454f68() : field_8(false), field_c(0) {}
    ~Unk_2454f68() { delete field_18.field_8; }

    bool field_8;
    u32 field_c;
    u64 field_10;
    Unk_2454f88 field_18;
};
struct Unk_2454f08 : Unk_2454f68 {
    virtual void vf0();
    virtual void vf1();
};
void Unk_16320c0(void* stream, void* event);

struct Unk_1633510_Target {
    void Set(Unk_15bbc10 value) {
        m_result = value;
    }  // an inline helper (its name isn't the executable's)

    u8 _0[0x40];
    Unk_15bbc10 m_result;
};
PKMN_OFFSET_ASSERT(Unk_1633510_Target, m_result, 0x40);

// As 0x7101630bf0, inline.
inline void Unk_1633510_SetResult(Unk_1633510_Self* self, Unk_15bbc10 value) {
    u64 target = Unk_15ce860_get(reinterpret_cast<const Unk_15ce860*>(self->field_58->field_50));
    reinterpret_cast<Unk_1633510_Target*>(target)->Set(value);
}

// The answer to a notification, inline.
inline void Unk_1633510_Reply(nn::nex::ByteStream* reply) {
    reply->Write<u32>(0x8001);
}

// 0x7101632690's half of the first method, inline.
inline void Unk_1632690_Notify(nn::nex::ByteStream* stream, nn::nex::ByteStream* reply, Unk_1633510_Self* self) {
    Unk_2454f08 event;
    Unk_16320c0(stream, &event);
    if (!stream->m_error) {
        self->vf24(reinterpret_cast<const Unk_2418050&>(event));
        Unk_1633510_Reply(reply);
    }
}

// 0x7101632690
void Unk_1632690(void* a0, nn::nex::ByteStream* stream, nn::nex::ByteStream* reply, bool* handled) {
    auto* self = static_cast<Unk_1633510_Self*>(a0);
    u32 method;
    if (ReadLength(stream, method) && static_cast<u16>(method) == 1) {
        Unk_1632690_Notify(stream, reply, self);
    } else {
        Unk_1633510_SetResult(self, Unk_15bbc10(0x80010002));
    }
    *handled = true;
}

// 0x71016335e0
void Unk_16335e0(nn::nex::ByteStream* stream, nn::nex::ByteStream* reply, Unk_1633510_Self* self) {
    Unk_2418050 event;
    Unk_1632870_read(stream, reinterpret_cast<Unk_1632870&>(event));
    if (!stream->m_error) {
        self->vf24(event);
        Unk_1633510_Reply(reply);
    }
}

// 0x7101633510
void Unk_1633510(void* a0, nn::nex::ByteStream* stream, nn::nex::ByteStream* reply, bool* handled) {
    auto* self = static_cast<Unk_1633510_Self*>(a0);
    u32 method;
    if (ReadLength(stream, method) && static_cast<u16>(method) == 1) {
        Unk_16335e0(stream, reply, self);
    } else {
        Unk_1633510_SetResult(self, Unk_15bbc10(0x80010002));
    }
    *handled = true;
}
