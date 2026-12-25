// Scope: common
// NEX: the threads that send and receive what the transport's buffers hold, started.
#include <nn/nex/StringStream.h>

#include "socket/Unk_1616a50.h"

// 0x71015bc1e0: assigns `length` characters of `str` (all of it for -1).
void Unk_15bc1e0(nn::nex::String* self, const char* str, size_t length);

// The priority and the core of the thread (0x80000000: the default core).
extern u32 Unk_2450f84;
extern s32 Unk_2450f88;

void Unk_15ee0e0(void* self);  // what the thread does

// N2nn3nex12ObjectThreadINS0_26TransportBufferMultiThreadEiEE, with the member function's two words.
class Unk_2452d78 : public nn::nex::ObjectThreadRoot {
public:
    Unk_2452d78(const nn::nex::String& name, u32 priority)
        : ObjectThreadRoot(name, priority), field_58(0), field_60(0), field_68(nullptr) {}
    ~Unk_2452d78() override;
    void vf2() override;  // 0x7101614340

    u64 field_58;
    u64 field_60;
    void* field_68;
    u32 field_70;
};
PKMN_SIZE_ASSERT(Unk_2452d78, 0x78);

struct Unk_15edfd0_Self {
    u8 _0[0x320];
    Unk_2452d78* field_320;
};

// A String with a copy of `str` (NEX's String(const char*), inline).
static nn::nex::String Unk_MakeString(const char* str) {
    nn::nex::String result;
    Unk_15bc1e0(&result, str, static_cast<size_t>(-1));
    return result;
}

// 0x71015edfd0
void Unk_15edfd0(Unk_15edfd0_Self* self) {
    self->field_320 = new Unk_2452d78(Unk_MakeString("TransportBufferThread(send)"), Unk_2450f84);
    if (Unk_2450f88 != static_cast<s32>(0x80000000)) {
        self->field_320->field_54 = Unk_2450f88;
    }
    Unk_2452d78* thread = self->field_320;
    thread->field_68 = self;
    thread->field_58 = reinterpret_cast<u64>(&Unk_15ee0e0);
    thread->field_60 = 0;
    thread->field_70 = 0;
    Unk_15ba370(thread, 0);
}

extern u32 Unk_2450f80;  // the priority of a receiving thread

void Unk_15ef070(void* self);  // what a receiving thread does

// N2nn3nex12ObjectThreadINS0_26TransportBufferMultiThread24TransportProtocolContextEiEE
class Unk_2452db8 : public nn::nex::ObjectThreadRoot {
public:
    Unk_2452db8(const nn::nex::String& name, u32 priority)
        : ObjectThreadRoot(name, priority), field_58(0), field_60(0), field_68(nullptr) {}
    ~Unk_2452db8() override;
    void vf2() override;  // 0x71016143d0

    u64 field_58;
    u64 field_60;
    void* field_68;
    u32 field_70;
};
PKMN_SIZE_ASSERT(Unk_2452db8, 0x78);

// N2nn3nex26TransportBufferMultiThread24TransportProtocolContextE
struct Unk_15ef0e0_Self {
    u8 _0[0xd8];
    Unk_2452db8* field_d8;
    u32 m_protocol;
};
PKMN_OFFSET_ASSERT(Unk_15ef0e0_Self, m_protocol, 0xe0);

extern const char* Unk_24533f0[];  // the protocols' names

// 0x71015ef0e0
void Unk_15ef0e0(Unk_15ef0e0_Self* self) {
    nn::nex::StringStream name;
    name << "TransportBufferThread(recv " << Unk_24533f0[self->m_protocol] << ")";
    self->field_d8 = new Unk_2452db8(Unk_MakeString(name.m_data), Unk_2450f80);
    if (Unk_2450f88 != static_cast<s32>(0x80000000)) {
        self->field_d8->field_54 = Unk_2450f88;
    }
    Unk_2452db8* thread = self->field_d8;
    thread->field_68 = self;
    thread->field_58 = reinterpret_cast<u64>(&Unk_15ef070);
    thread->field_60 = 0;
    thread->field_70 = 0;
    Unk_15ba370(thread, 0);
}
