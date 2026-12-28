#pragma once
// NEX's socket transport (N2nn3nex15SocketTransportE, vtable 0x7102451368) and its members. The names are
// placeholders but for those from RTTI.
#include <vector>

#include <nn/nex/ByteStream.h>
#include <nn/nex/RefCountedObject.h>
#include <nn/nex/Unk_Chain.h>

#include "Unk_15f1fc0.h"
#include "Unk_15f1fc0_Map.h"
#include "Unk_2450fd0.h"
#include "Unk_2451170.h"
#include "Unk_24510d8.h"
#include "Unk_24519c8.h"
#include "Unk_2451a80.h"
#include "Unk_2451ac8.h"

// What the transport's chain keeps.
struct Unk_2452e38_Element : public nn::nex::RefCountedObject {
    u8 _10[0x20];
    Unk_2452e38_Element* m_chainNext;
    Unk_2452e38_Element* m_chainPrev;
    u8 _40[0xf8];
    nn::nex::Buffer* field_138;
};
PKMN_OFFSET_ASSERT(Unk_2452e38_Element, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2452e38_Element, m_chainNext, 0x30);

class Unk_2452e38 : public nn::nex::Unk_15b6dc0_Object {
public:
    Unk_2452e38() {
        m_chain.m_first = nullptr;
        m_chain.m_last = nullptr;
        m_chain.m_end = nullptr;
        m_chain.m_count = 0;
    }
    // 0x71015f14b0
    virtual ~Unk_2452e38() { m_chain.Clear(); }

    Unk_Chain<Unk_2452e38_Element> m_chain;
};
PKMN_SIZE_ASSERT(Unk_2452e38, 0x28);

// A measure (lib/nex/include/nn/nex/Unk_15bbcf0.cpp).
class Unk_244f090 {
public:
    // 0x71015bb2f0
    Unk_244f090(void* name, u32 a2, void* a3);
    // 0x71015bb460
    virtual ~Unk_244f090();

    u8 _8[0xd0];
};
PKMN_SIZE_ASSERT(Unk_244f090, 0xd8);

// N2nn3nex23WakeupSchedulerNotifierE
class Unk_2452878 {
public:
    // 0x7101611330
    virtual void vf0();
};

void Unk_15f6480(void*);
struct Unk_15f6480_Object : public nn::nex::Unk_15b6dc0_Object {
    ~Unk_15f6480_Object() { Unk_15f6480(this); }
};

// N2nn3nex15SocketTransportE
class Unk_2451358 : public Unk_2450fd0 {
public:
    // 0x71015f0920
    Unk_2451358();
    // 0x71015f0cc0 (D2), 0x71015f1550 (D0)
    ~Unk_2451358() override;
    void vf2() override;
    void vf3() override;
    // 0x71015f2220
    bool vf4(u16 port, u16* bound, bool advertise, u32 kind, bool a5, bool a6, bool a7, bool onlyExisting) override;
    void vf5() override;
    void vf6() override;
    void vf7() override;
    // 0x71015f2a80
    bool vf8(u32 kind, u16 port) override;
    void vf9() override;
    void vf10() override;
    void vf11() override;
    void vf12() override;
    bool vf13(u32 a1, u32 a2, u32 kind, u8 a4, u8 a5, Unk_2451a60* packet, bool a7) override;
    bool vf14(u32 a1, u32 a2, nn::nex::Buffer* data, const nn::nex::InetAddress* from) override;
    Unk_24519a8* vf15() override;
    void* vf16() override;
    void* vf17() override;
    void* vf18() override;
    void vf19() override;
    // 0x71015f5f30
    void vf20() override;
    void vf21() override;

    // 0x71015f1910: opens a socket.
    bool Unk_15f1910(u16 port, u16* bound, u32 kind, bool a4, bool a5, bool a6);

    Unk_15f1fc0_Map<Unk_15f1fc0_Key, Unk_2451ac8*> field_2c8;  // the sockets
    bool field_2e0;
    nn::nex::Unk_1618a20_Interfaces field_2e8;
    Unk_2451a80 field_2f8;
    Unk_2451a80* field_328;
    Unk_2452e38 field_330;
    Unk_244f090 field_358;
    u32 field_430;
    Unk_24519a8 field_438;
    Unk_24512a8 field_458;
    u64 field_508;
    Unk_15f6480_Object* field_510;
    nn::nex::Buffer field_518;
    u8 field_550[8];
    Unk_2452878 field_558;
};
PKMN_OFFSET_ASSERT(Unk_2451358, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_2451358, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_2451358, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_2451358, field_518, 0x518);
PKMN_SIZE_ASSERT(Unk_2451358, 0x560);
