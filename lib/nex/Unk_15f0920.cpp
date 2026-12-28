// Scope: common
// NEX's socket transport (N2nn3nex15SocketTransportE, vtable 0x7102451368) is made and unmade. The names
// are placeholders but for those from RTTI.
#include <string.h>

#include <vector>

#include <nn/nex/ByteStream.h>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/Unk_Chain.h>

#include "Unk_2450fd0.h"
#include "Unk_2451170.h"
#include "Unk_24510d8.h"
#include "Unk_24519c8.h"
#include "Unk_2451a80.h"

// Two numbers for each entry, room for two of them.
struct Unk_2451358_Entry {
    u64 field_0;
    u64 field_8;
};
struct Unk_2451358_Entries {
    Unk_2451358_Entries() { m_items.reserve(2); }

    std::vector<Unk_2451358_Entry, nn::nex::MemAllocator<Unk_2451358_Entry>> m_items;
};
PKMN_SIZE_ASSERT(Unk_2451358_Entries, 0x18);

// What the transport's chain keeps.
struct Unk_2452e38_Element : public nn::nex::RefCountedObject {
    u8 _10[0x20];
    Unk_2452e38_Element* m_chainNext;
    Unk_2452e38_Element* m_chainPrev;
};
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

void Unk_15f1240(void*);
void Unk_1616910();
void Unk_15cd770();
void Unk_15cd920();
struct Unk_16180d0;
Unk_16180d0* Unk_16180d0_get();

// The instance the calling thread is of, 0 without more than one.
inline u32 Unk_GetContext() { return Unk_27f3838 ? *Unk_6a5230(Unk_27f3830) : 0; }

// N2nn3nex15SocketTransportE
class Unk_2451358 : public Unk_2450fd0 {
public:
    Unk_2451358();
    ~Unk_2451358() override;
    void vf2() override;
    void vf3() override;
    void vf4() override;
    void vf5() override;
    void vf6() override;
    void vf7() override;
    void vf8() override;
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
    void vf20() override;
    void vf21() override;

    Unk_2451358_Entries field_2c8;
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

// 0x71015f0920
Unk_2451358::Unk_2451358()
    : field_358(const_cast<char*>("Transport Job"), 1000, const_cast<char*>("")), field_508(0), field_518(field_98, 0) {
    Unk_15cd770();
    field_328 = new Unk_2451a80;
    field_2e0 = false;
    field_2b0 = 0;
    field_2b8 = 0;
    field_430 = Unk_GetContext();
    field_510 = nullptr;
    field_438.Unk_SetTransport(this);
    field_458.Unk_SetTransport(this);
    memset(field_550, 0, sizeof(field_550));
    Unk_1616910();
}

// 0x71015f0cc0
Unk_2451358::~Unk_2451358() {
    Unk_15f1240(this);
    if (field_120 != 0) {
        Unk_ScopedCoreLock lock;
        field_120 = 0;
    }
    vf10();
    if (field_510 != nullptr) {
        delete field_510;
        field_510 = nullptr;
    }
    field_328->vf2();
    delete field_328;
    for (Unk_2452e38_Element* element = field_330.m_chain.m_first; field_330.m_chain.m_end != element;) {
        Unk_2452e38_Element* next = field_330.m_chain.Remove(element);
        element->Release();
        element = next;
    }
    field_2f8.vf2();
    Unk_16180d0_get();
    Unk_15cd920();
}
