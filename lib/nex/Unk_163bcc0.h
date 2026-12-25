#pragma once
// NEX 4.6.8's authentication client: its tickets (nn::nex::Ticket) by the
// server they're for, and what reads one out of a server's answer.
#include <nn/nex/ByteStream.h>
#include <nn/nex/SharedPtr.h>
#include <nn/nex/String.h>
#include <nn/nex/Unk_Map.h>

#include "Unk_16310f0.h"

struct Unk_15b7a70;
struct Unk_15b7a80;
struct Unk_15b7a80_arg1;
void Unk_15b7a70_set(Unk_15b7a70* self);
void Unk_15b7a80_set(Unk_15b7a80* self, const Unk_15b7a80_arg1* other);
struct Unk_15b7b20;
struct Unk_15b7b20_arg1;
void Unk_15b7b20_set(Unk_15b7b20* self, const Unk_15b7b20_arg1* value);
// 0x71015b83e0: the present time.
void Unk_15b83e0(void* time);

// A date and time (0x71015b7a90 packs one).
class Unk_163b710_Time {
public:
    Unk_163b710_Time() { Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(this)); }
    Unk_163b710_Time(const Unk_163b710_Time& other) {
        Unk_15b7a80_set(reinterpret_cast<Unk_15b7a80*>(this),
                        reinterpret_cast<const Unk_15b7a80_arg1*>(&other));
    }
    explicit Unk_163b710_Time(u64 value) : m_value(value) {}
    ~Unk_163b710_Time() {}
    Unk_163b710_Time& operator=(const Unk_163b710_Time& other) {
        Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(this),
                        reinterpret_cast<const Unk_15b7b20_arg1*>(&other.m_value));
        return *this;
    }

    u64 m_value;
};

namespace nn {
namespace nex {

// N2nn3nex6TicketE
class Ticket : public RootObject {
public:
    // 0x7101636dd0: the encrypted part, the ids of the user and of the server, the key and when it was made.
    Ticket(const Buffer& data, u64 id, u64 server, const Key& key, Unk_163b710_Time time,
           u32 a5, u32 a6, const String& text);
    // 0x7101636d60: one whose encrypted part is still to be read (0x7101636f40).
    Ticket(const Buffer& data, u64 server);
    ~Ticket() override;

    // 0x7101636f40: reads the encrypted part with the server's keys.
    void Unk_1636f40(Unk_16310f0* keys, const Key& key);
    // 0x7101637270: whether it was read.
    bool Unk_1637270() const;

    bool field_8;
    u64 field_10[7];  // a Buffer: the encrypted part
    u64 field_48;
    u64 field_50;
    u64 field_58[5];  // a Key
    u64 field_80;     // a date and time
    u32 field_88;
    u32 field_8c;
    union {
        String field_90;  // (constructed after the key, which its class's functions copy)
    };
};
PKMN_OFFSET_ASSERT(Ticket, field_50, 0x50);
PKMN_OFFSET_ASSERT(Ticket, field_80, 0x80);
PKMN_SIZE_ASSERT(Ticket, 0xb8);

}  // namespace nex
}  // namespace nn

// What a ticket gives a connection: its keys and how far it is (all made by 0x7101631cd0).
class Unk_1631ca0 {
public:
    Unk_1631ca0(nn::nex::Ticket* ticket, u32 a2);

    bool field_0;
    u64 field_8;
    u32 field_10;
    u64 field_18;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u32 field_2c;
    bool field_30;
};
PKMN_OFFSET_ASSERT(Unk_1631ca0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1631ca0, field_30, 0x30);

// 0x7101631190: decrypts the buffer into the other one.
bool Unk_1631190(void* self, void* data, void* out);

struct Unk_163bcc0_Credentials {
    u64 _0[5];
    Unk_16310f0* field_28;
};

class Unk_163bcc0_Self {
public:
    // 0x710163b710: the ticket in a server's answer; none if it can't be read.
    nn::nex::SharedPtr<nn::nex::Ticket> Unk_163b710(const nn::nex::Buffer& data, u64 id);
    // 0x710163bcc0
    void Unk_163bcc0(u64 id, const nn::nex::SharedPtr<nn::nex::Ticket>& ticket);
    // The same (an inline helper; the name isn't the executable's).
    void Unk_Add(u64 id, nn::nex::SharedPtr<nn::nex::Ticket> ticket) { Unk_163bcc0(id, ticket); }

    // The ticket for the server, if there is one (likewise).
    nn::nex::SharedPtr<nn::nex::Ticket> Unk_Find(u64 id) {
        auto it = field_8.find(id);
        if (it != field_8.end()) {
            return it->second;
        }
        return nn::nex::SharedPtr<nn::nex::Ticket>();
    }

    virtual ~Unk_163bcc0_Self();

    Unk_Map<u64, nn::nex::SharedPtr<nn::nex::Ticket>> field_8;
    Unk_163bcc0_Credentials* field_20;
};
PKMN_OFFSET_ASSERT(Unk_163bcc0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_163bcc0_Self, field_20, 0x20);
