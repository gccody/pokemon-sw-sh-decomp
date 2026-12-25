// Scope: common
// NEX 4.6.8: how the authentication client reads the ticket in a server's
// answer, and the jobs that ask for one.
#include "Unk_163bcc0.h"

#include <nn/nex/Unk_15bbc10.h>
#include <nn/nex/Unk_StringMove.h>

#include "Unk_244f8c0.h"

// 0x710163b710
// NON_MATCHING: the loops of the pointer's counts are copied once more, and the counter's own
// vtable is stored in both copies of its constructor, not once after them
nn::nex::SharedPtr<nn::nex::Ticket> Unk_163bcc0_Self::Unk_163b710(const nn::nex::Buffer& data,
                                                                  u64 id) {
    nn::nex::Buffer plain;
    if (!Unk_1631190(field_20->field_28, const_cast<nn::nex::Buffer*>(&data), &plain)) {
        return nn::nex::SharedPtr<nn::nex::Ticket>();
    }
    nn::nex::Key key;
    u64 server;
    nn::nex::Buffer encrypted;
    nn::nex::String text;
    Unk_244f8c0 stream(&plain);
    Unk_15c7970(&stream, reinterpret_cast<Unk_244fb08*>(&key)->Unk_15ce610(0x20), 0x20 * 8);
    Unk_15c7bd0(&stream, &server, sizeof(server), 1);
    Unk_15c7c40(&stream, &encrypted);
    if (stream.Unk_HasMore()) {
        nn::nex::Buffer rest;
        Unk_15c7c40(&stream, &rest);
        if (rest.m_size != 0) {
            char* last = reinterpret_cast<char*>(rest.GetData());
            last[rest.m_size - 1] = '\0';
            Unk_Move(nn::nex::String(last), text);
        }
    }
    Unk_163b710_Time now;
    Unk_15b83e0(&now);
    nn::nex::SharedPtr<nn::nex::Ticket> ticket(
        new nn::nex::Ticket(encrypted, id, server, key, now, 0x9e99, 10, text));
    return ticket;
}

// 0x710163bcc0
void Unk_163bcc0_Self::Unk_163bcc0(u64 id, const nn::nex::SharedPtr<nn::nex::Ticket>& ticket) {
    field_8[id] = ticket;
}

// 0x710163af90: goes on without a ticket.
void Unk_163af90(void* self);
// 0x710163c4e0: ends the job with a state and a result.
void Unk_163c4e0(void* self, u32 state, Unk_15bbc10 result);
struct Unk_27f9810_t;
// 0x71015c6100: keeps the key for that user and that name.
void Unk_15c6100(Unk_27f9810_t* self, u64 id, const char* name, const nn::nex::Key& key);
// 0x71015bca70: the string's length.
u64 Unk_15bca70(const nn::nex::String* self);

// A call's context: its state and its result.
struct Unk_163b0b0_Context {
    u64 _0[2];
    u32 field_10;
    u32 field_14;
    u64 _18[8];
    Unk_15bbc10 field_58;
    u64 _70[4];
    u8 field_90[sizeof(nn::nex::Key)];
    const char* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_163b0b0_Context, field_90, 0x90);
PKMN_SIZE_ASSERT(Unk_163b0b0_Context, 0xc0);

// The job that asks for a server's ticket.
class Unk_163b0b0_Self {
public:
    u64 _0[0xa8 / 8];
    Unk_163bcc0_Self* field_a8;
    u64 field_b0;
    u64 _b8;
    nn::nex::SharedPtr<nn::nex::Ticket>* field_c0;
    Unk_163b0b0_Context field_c8;
    u8 field_188[sizeof(nn::nex::Buffer)];

    const nn::nex::Buffer& Unk_GetAnswer() const {
        return *reinterpret_cast<const nn::nex::Buffer*>(field_188);
    }
};
PKMN_OFFSET_ASSERT(Unk_163b0b0_Self, field_188, 0x188);

// 0x710163b0b0
void Unk_163b0b0(void* a0) {
    Unk_163b0b0_Self* self = static_cast<Unk_163b0b0_Self*>(a0);
    if (self->field_c8.field_14 == 2) {
        nn::nex::SharedPtr<nn::nex::Ticket> ticket =
            self->field_a8->Unk_163b710(self->Unk_GetAnswer(), self->field_b0);
        if (!ticket) {
            Unk_163af90(self);
            return;
        }
        self->field_a8->Unk_Add(ticket->field_50, ticket);
        *self->field_c0 = ticket;
    }
    Unk_163af90(self);
}

// The job that logs in.
class Unk_163c8e0_Self {
public:
    const nn::nex::Key& Unk_GetKey() const {
        return *reinterpret_cast<const nn::nex::Key*>(field_b0.field_90);
    }

    u64 _0[0xa8 / 8];
    Unk_163bcc0_Self* field_a8;
    Unk_163b0b0_Context field_b0;
    u64 _170[3];
    Unk_163b0b0_Context field_188;
    u64 _248[7];
    Unk_15bbc10* field_280;
    Unk_27f9810_t* field_288;
    u64 _290[0xd];
    u64 field_2f8;
    u8 field_300[sizeof(nn::nex::Buffer)];
    u64 _338[0x14];
    u8 field_3d8[sizeof(nn::nex::String)];
};
PKMN_OFFSET_ASSERT(Unk_163c8e0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_163c8e0_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_163c8e0_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_163c8e0_Self, field_3d8, 0x3d8);

extern u8 Unk_244fa10;

// 0x710163c8e0
void Unk_163c8e0(void* a0) {
    Unk_163c8e0_Self* self = static_cast<Unk_163c8e0_Self*>(a0);
    if (self->field_b0.field_14 == 2 || Unk_244fa10 != 0 ||
        Unk_15bca70(reinterpret_cast<const nn::nex::String*>(self->field_3d8)) != 0) {
        self->field_a8->field_20->field_28->Unk_1631150(self->Unk_GetKey());
        nn::nex::SharedPtr<nn::nex::Ticket> ticket = self->field_a8->Unk_163b710(
            *reinterpret_cast<const nn::nex::Buffer*>(self->field_300), self->field_2f8);
        if (!ticket) {
            *self->field_280 = Unk_15bbc10(0x80030065);
            Unk_163c4e0(self, 2, Unk_15bbc10(0x8003006a));
        } else {
            self->field_a8->Unk_Add(ticket->field_50, ticket);
            if (self->field_288 != nullptr) {
                Unk_15c6100(self->field_288, self->field_2f8, self->field_b0.field_b8,
                            self->Unk_GetKey());
            }
            *self->field_280 = Unk_15bbc10(0x10001);
            Unk_163c4e0(self, self->field_188.field_14, Unk_15bbc10(0x10001));
        }
    } else {
        Unk_163c4e0(self, self->field_b0.field_14, self->field_b0.field_58);
    }
}
