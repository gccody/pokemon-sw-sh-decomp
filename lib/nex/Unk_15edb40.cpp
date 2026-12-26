// Scope: common
//
// The constructor of nex::TransportBufferMultiThread (RTTI
// N2nn3nex26TransportBufferMultiThreadE, vtable 0x7102451268, from
// TransportBufferThreadInterface): three queues of buffers, each with its number.
// Placeholder names; its destructor is in lib/nex/lifted/Unk_15eb9b0.cpp.
#include <types.h>

void* Unk_6a5230(void* key);  // the thread's value
extern bool Unk_27f3838;
extern void* Unk_27f3830;

namespace nn {
namespace nex {
// RTTI: N2nn3nex15CriticalSectionE
class CriticalSection {
public:
    CriticalSection(u32 a1, bool a2);
    virtual ~CriticalSection();

    u8 _8[0x40];
};
PKMN_SIZE_ASSERT(CriticalSection, 0x48);
}  // namespace nex
}  // namespace nn

// NonReentrantableForcedCriticalSection (vtable 0x710244f498).
class Unk_244f498 : public nn::nex::CriticalSection {
public:
    Unk_244f498() : CriticalSection(0x8000, false) {}
    ~Unk_244f498() override;
};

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

// The current NEX context, 0 without one.
inline u32 Unk_GetContext() {
    return Unk_27f3838 ? *static_cast<u32*>(Unk_6a5230(Unk_27f3830)) : 0;
}

class Unk_2451268_Base {
public:
    virtual ~Unk_2451268_Base();
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
};

class Unk_2451268 : public Unk_2451268_Base {
public:
    Unk_2451268();
    ~Unk_2451268() override;
    void vf2() override;
    void vf3() override;
    void vf4() override;
    void vf5() override;

    bool field_8;  // the threads that wait stop (0x71015ee0e0)
    u32 m_Context;
    alignas(8) Unk_15edc00_Context field_10;
    alignas(8) Unk_15edc00_Context field_f8;
    alignas(8) Unk_15edc00_Context field_1e0;
    alignas(8) Unk_15c0230_Event field_2c8;
    Unk_244f498 field_2d8;
    void* field_320;
};
PKMN_OFFSET_ASSERT(Unk_2451268, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2451268, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_2451268, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_2451268, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_2451268, field_320, 0x320);

// 0x71015edb40
// NON_MATCHING: the original stores the flag at 8 after the vptr, not before it. It matches with the flag
// `volatile`, but nothing else shows that it is.
Unk_2451268::Unk_2451268()
    : field_8(false), m_Context(Unk_GetContext()), field_2c8(false), field_320(nullptr) {
    field_10.m_Index = 0;
    field_f8.m_Index = 1;
    field_1e0.m_Index = 2;
    vf4();
}
