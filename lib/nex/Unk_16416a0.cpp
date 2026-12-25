// Scope: common
// NEX 4.6.8: the call that starts the job with vtable 0x71024558a8, and what
// reads a message's event (as lib/nex/Unk_1633510.cpp, with where it came from).
#include <nn/nex/Message.h>
#include <nn/nex/Unk_2418070.h>

#include "Unk_1580450.h"

struct Unk_1630bf0;
struct Unk_1632870;
bool Unk_15c5370(nn::nex::ProtocolCallContext* context);
void Unk_15c5460(Unk_Core* core, nn::nex::Job* job, bool a2);
u32 Unk_1630ba0(nn::nex::ByteStream* stream);
void Unk_1630bf0(struct Unk_1630bf0* handler, Unk_15bbc10 result);
void Unk_1632870_read(nn::nex::ByteStream* stream, Unk_1632870& value);

// A job (only what starts it).
class Unk_24558a8 : public nn::nex::StepSequenceJob {
public:
    // 0x7101646420
    Unk_24558a8();
    ~Unk_24558a8() override;
    virtual Unk_15bbc10 vf13(u32 callId, u64 a2, u32 a3, u64 a4, u64 a5);

    u8 _a0[0x138];
};
PKMN_SIZE_ASSERT(Unk_24558a8, 0x1d8);

// 0x71016416a0
Unk_15bbc10 Unk_16416a0(void*, void* call, u64 a2, u64 a3, u32 a4, u64 a5) {
    auto* context = static_cast<nn::nex::ProtocolCallContext*>(call);
    if (!Unk_15c5370(context)) {
        return Unk_15bbc10(0x8001000d);
    }
    Unk_24558a8* job = new Unk_24558a8;
    Unk_15bbc10 result = job->vf13(context->m_callId, a2, a4, a3, a5);
    if (!Unk_HasSucceeded(result)) {
        job->Release();
        return result;
    }
    Unk_Instance* instance = GetInstance();
    Unk_Core* core = nullptr;
    if (instance != nullptr && instance->m_holder != nullptr) {
        core = instance->m_holder->m_core;
    }
    Unk_15c5460(core, job, false);
    return Unk_15bbc10(0x10001);
}

struct Unk_16419b0_Source {
    u8 _0[0x10];
    u64 field_10;
    u32 field_18;
};
struct Unk_16419b0_80 {
    u8 _0[0x68];
    Unk_16419b0_Source* field_68;
};
struct Unk_16419b0_Message {
    u8 _0[0x80];
    Unk_16419b0_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_16419b0_Message, field_80, 0x80);

struct Unk_16419b0_Self {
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
    virtual void vf24();
    virtual void vf25(u64 a1, u32 a2, const Unk_2418050& event);
};

inline void Unk_16419b0_Notify(Unk_16419b0_Self* self, nn::nex::ByteStream* stream,
                               nn::nex::Message* reply, bool* handled, u64 a3, u32 a4) {
    Unk_2418050 event;
    Unk_1632870_read(stream, reinterpret_cast<Unk_1632870&>(event));
    if (!stream->m_error) {
        self->vf25(a3, a4, event);
        reply->Unk_1630a90(0x8001);
        *handled = true;
    }
}

// 0x71016419b0
void Unk_16419b0(void* a0, nn::nex::ByteStream* stream, nn::nex::Message* reply, bool* handled,
                 Unk_16419b0_Message* message) {
    auto* self = static_cast<Unk_16419b0_Self*>(a0);
    Unk_16419b0_Source* source = message->field_80->field_68;
    u64 a3 = source->field_10;
    u32 a4 = source->field_18;
    if (static_cast<u16>(Unk_1630ba0(stream)) == 1) {
        Unk_16419b0_Notify(self, stream, reply, handled, a3, a4);
    } else {
        Unk_1630bf0(reinterpret_cast<struct Unk_1630bf0*>(self), Unk_15bbc10(0x80010002));
        *handled = true;
    }
}
