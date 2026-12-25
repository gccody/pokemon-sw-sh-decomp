// Scope: common
#include <string.h>
#include <types.h>
#include "battle/battle_logic/source/netwatch/Unk_8b2fa0.h"
extern "C" void* memset(void*, int, unsigned long);
struct Unk_23b9c10_d8 {
    bool Unk_8af730(const pb::WatchBody& watchBody);
    bool Unk_8afb10(const pb::WatchParty& watchParty);
    bool Unk_8afef0(const pb::WatchTargetParty& watchTargetParty);
    bool Unk_8b0880(const pb::WatchClientTimer& watchClientTimer);
};

struct Unk_136b870;
struct Unk_8af860_Self_20 {
    u8 _0[0x3b0];
    u8 field_3b0[6];
    u8 _3b6[0xa];
    u8 field_3c0[6];
    u8 _3c6[0x3a];
    void* field_400;
    void* field_408;
    u8 _410[0x5c0];
    Unk_136b870* field_9d0;
    Unk_136b870* field_9d8;
};

PKMN_OFFSET_ASSERT(Unk_8af860_Self_20, field_9d0, 0x9d0);

struct Unk_8af860_Self {
    u8 _0[0x18];
    Unk_239a418_Allocator* field_18;
    Unk_8af860_Self_20* field_20;
    u8 field_28;
    u8 _29[0xaf];
    Unk_23b9c10_d8* field_d8;
};

PKMN_OFFSET_ASSERT(Unk_8af860_Self, field_d8, 0xd8);
struct Unk_8af100_Arg {
    u64 field_0;
    u32 field_8;
    u16 field_c;
    u16 field_e;
    u16 field_10;
    u8 field_12;
    u8 field_13;
};

u32 Unk_136b860();
u32 Unk_136b870_call(const Unk_136b870* self, void* value);
u32 Unk_784f30();
void Unk_784e40(void*, void*);
inline Unk_6b8c00_Buffer Unk_8af860_Make(Unk_239a418_Allocator* heap, u32 size) {
    u8* p = static_cast<u8*>(heap->vf2(size, 1));
    {
        Unk_2771620_Scope scope(heap);
        for (u64 i = 0; i < size; ++i) {
            new (p + i) u8();
        }
    }
    return Unk_6b8c00_Buffer(p, Unk_23f4660_Deleter{heap, size, 1});
}

// 0x71008af100
bool Unk_8af100(void* a0, void* a1) {
    Unk_8af860_Self* self = static_cast<Unk_8af860_Self*>(a0);
    const Unk_8af100_Arg* arg = static_cast<const Unk_8af100_Arg*>(a1);
    if (self->field_d8 == nullptr) {
        return false;
    }
    Unk_6b8ad0_Message<pb::WatchBody> message(self->field_18);
    message->set_randomseed(arg->field_0);
    message->set_debugflagbit(arg->field_8);
    message->set_fwazaeffectenable(arg->field_13);
    message->set_msgspeed(arg->field_12);
    message->set_limittimegame(arg->field_c);
    message->set_limittimeclient(arg->field_e);
    message->set_limittimecommand(arg->field_10);
    message->set_memberindex1(self->field_20->field_3b0, sizeof(self->field_20->field_3b0));
    message->set_memberindex2(self->field_20->field_3c0, sizeof(self->field_20->field_3c0));
    {
        u32 size = Unk_136b860();
        Unk_6b8c00_Buffer buffer = Unk_8af860_Make(self->field_18, size);
        u32 size1 = Unk_136b870_call(self->field_20->field_9d0, buffer.get());
        message->set_mystatus1(buffer.get(), size1);
        u32 size2 = Unk_136b870_call(self->field_20->field_9d8, buffer.get());
        message->set_mystatus2(buffer.get(), size2);
    }
    message->set_clientid(self->field_28);
    return self->field_d8->Unk_8af730(*message.get());
}

// 0x71008af860
bool Unk_8af860(void* a0) {
    Unk_8af860_Self* self = static_cast<Unk_8af860_Self*>(a0);
    if (self->field_d8 == nullptr) {
        return false;
    }
    Unk_6b8ad0_Message<pb::WatchParty> message(self->field_18);
    {
        u32 size = Unk_784f30();
        Unk_6b8c00_Buffer buffer = Unk_8af860_Make(self->field_18, size);
        Unk_784e40(self->field_20->field_400, buffer.get());
        message->set_partydata(buffer.get(), size);
    }
    return self->field_d8->Unk_8afb10(*message.get());
}

// 0x71008afc40
bool Unk_8afc40(void* a0) {
    Unk_8af860_Self* self = static_cast<Unk_8af860_Self*>(a0);
    if (self->field_d8 == nullptr) {
        return false;
    }
    Unk_6b8ad0_Message<pb::WatchTargetParty> message(self->field_18);
    {
        u32 size = Unk_784f30();
        Unk_6b8c00_Buffer buffer = Unk_8af860_Make(self->field_18, size);
        Unk_784e40(self->field_20->field_408, buffer.get());
        message->set_partydata(buffer.get(), size);
    }
    return self->field_d8->Unk_8afef0(*message.get());
}

// 0x71008b0650
bool Unk_8b0650(void* a0, void* a1, u32 a2) {
    Unk_8af860_Self* self = static_cast<Unk_8af860_Self*>(a0);
    if (self->field_d8 == nullptr) {
        return false;
    }
    Unk_6b8ad0_Message<pb::WatchClientTimer> message(self->field_18);
    message->set_flg(1);
    message->set_timer(a1, a2 * sizeof(u32));
    return self->field_d8->Unk_8b0880(*message.get());
}
