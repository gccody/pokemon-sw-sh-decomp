#pragma once
// nex::TransportBufferMultiThread (RTTI N2nn3nex26TransportBufferMultiThreadE, vtable 0x7102451268, from
// TransportBufferThreadInterface): three queues of buffers, each with its number. Placeholder names.
#include <nn/nex/CriticalSection.h>

class Unk_24533a8;

// TransportBufferMultiThread::TransportProtocolContext (lib/nex/Unk_15edc00.cpp).
struct Unk_15edc00_Context {
    Unk_15edc00_Context();

    u8 _0[0xe0];
    u32 m_Index;
};
PKMN_SIZE_ASSERT(Unk_15edc00_Context, 0xe4);

void Unk_15c0230(void* self, bool set);  // its constructor
struct Unk_15c0230_Event {
    Unk_15c0230_Event(bool set) { Unk_15c0230(this, set); }

    u8 _0[0x10];
};
PKMN_SIZE_ASSERT(Unk_15c0230_Event, 0x10);

class Unk_2451268_Base {
public:
    virtual ~Unk_2451268_Base();
    virtual bool vf2(u16 port, Unk_24533a8* socket) = 0;
    virtual void vf3(u32 kind, u16 port) = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
};

class Unk_2451268 : public Unk_2451268_Base {
public:
    Unk_2451268();
    ~Unk_2451268() override;
    // 0x71015ee330: adds a socket.
    bool vf2(u16 port, Unk_24533a8* socket) override;
    // 0x71015ee6c0: forgets one.
    void vf3(u32 kind, u16 port) override;
    void vf4() override;
    void vf5() override;

    bool field_8;  // the threads that wait stop (0x71015ee0e0)
    u32 m_Context;
    alignas(8) Unk_15edc00_Context field_10;
    alignas(8) Unk_15edc00_Context field_f8;
    alignas(8) Unk_15edc00_Context field_1e0;
    alignas(8) Unk_15c0230_Event field_2c8;
    nn::nex::NonReentrantableForcedCriticalSection field_2d8;
    void* field_320;
};
PKMN_OFFSET_ASSERT(Unk_2451268, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2451268, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_2451268, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_2451268, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_2451268, field_320, 0x320);

