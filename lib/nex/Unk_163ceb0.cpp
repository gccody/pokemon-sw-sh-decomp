// Scope: common
// NEX 4.6.8: how a server reads what a client connects with: its ticket, and
// the number to answer.
#include "Unk_163bcc0.h"
#include "Unk_244f8c0.h"

struct Unk_b077d0_Time;
// 0x71015b7d90: the milliseconds between two dates.
s64 Unk_15b7d90(const Unk_b077d0_Time* a, const Unk_b077d0_Time* b);

// The server's side of the authentication.
struct Unk_163ceb0_Self {
    u64 _0[5];
    Unk_16310f0* field_28;
    u64 _30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_163ceb0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_163ceb0_Self, field_38, 0x38);

namespace {

// The milliseconds from a date to another (an inline helper; the name isn't the executable's).
inline s64 Unk_Since(const Unk_163b710_Time& now, const Unk_163b710_Time& date) {
    return Unk_15b7d90(reinterpret_cast<const Unk_b077d0_Time*>(&now),
                       reinterpret_cast<const Unk_b077d0_Time*>(&date));
}

// Whether the ticket was read and is at most that old (likewise).
inline bool Unk_IsFresh(const nn::nex::Ticket* ticket, s64 age) {
    if (age > 120000) {
        return false;
    }
    return ticket->Unk_1637270();
}

}  // namespace

// 0x710163ceb0
bool Unk_163ceb0(void* a0, void* out, void* a2, void* a3, void* a4) {
    Unk_244f8c0* in = static_cast<Unk_244f8c0*>(a0);
    Unk_163ceb0_Self* self = static_cast<Unk_163ceb0_Self*>(a2);
    u32* id = static_cast<u32*>(a3);
    nn::nex::Ticket** result = static_cast<nn::nex::Ticket**>(a4);
    nn::nex::Buffer data;
    Unk_15c7c40(in, &data);
    Unk_244f8c0 stream(&data);
    nn::nex::Buffer keyData;
    Unk_15c7c40(&stream, &keyData);
    nn::nex::Key key(keyData.GetData(), keyData.m_size);
    nn::nex::Buffer encrypted;
    Unk_15c7c40(&stream, &encrypted);
    if (!in->field_8 && !stream.field_8) {
        nn::nex::Ticket* ticket = new nn::nex::Ticket(encrypted, self->field_38);
        ticket->Unk_1636f40(self->field_28, key);
        Unk_163b710_Time now;
        Unk_15b83e0(&now);
        if (Unk_IsFresh(ticket, Unk_Since(now, Unk_163b710_Time(*reinterpret_cast<Unk_163b710_Time*>(
                                           &ticket->field_80))))) {
            nn::nex::Buffer request;
            Unk_15c7c40(in, &request);
            nn::nex::Buffer plain;
            self->field_28->Unk_16312b0(request, &plain,
                                        *reinterpret_cast<nn::nex::Key*>(ticket->field_58));
            Unk_244f8c0 plainStream(&plain);
            u32 number;
            u64 user;
            u32 client;
            plainStream.Unk_Read(&user);
            plainStream.Unk_Read(&client);
            plainStream.Unk_Read(&number);
            if (!plainStream.field_8 && user == ticket->field_48) {
                *id = client;
                Unk_244f8c0 answer;
                answer.Unk_Write<u32>(number + 1);
                Unk_15c7be0(out, answer.field_10);
                *result = ticket;
                return true;
            }
            delete ticket;
            Unk_244f8c0 answer;
            answer.Unk_Write<u32>(0);
            Unk_15c7be0(out, answer.field_10);
            return false;
        }
        delete ticket;
    }
    Unk_244f8c0 answer;
    answer.Unk_Write<u32>(0);
    Unk_15c7be0(out, answer.field_10);
    return false;
}
